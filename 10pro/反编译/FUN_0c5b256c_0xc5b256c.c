// FUN_0c5b256c @ 0xc5b256c  (thumb)

undefined4 FUN_0c5b256c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (param_1 == 0) {
    uVar5 = 0x2cbee8b0;
LAB_0c5b275c:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f56c,uVar5);
    return 0xffffffff;
  }
  FUN_0c130d20(4,0x2cbec448,0x2cbe9948,0x2cd3f56c,param_1);
  iVar2 = FUN_0c5b1228(&iStack_34);
  iVar1 = iStack_34;
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f56c,0x2cbec1b0);
    return 0xffffffff;
  }
  if (iStack_34 == 0) {
    uVar5 = 0x2ccaf2b8;
    goto LAB_0c5b275c;
  }
  iVar2 = FUN_0c1760c8(iStack_34,0x2cbec1ec);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f56c,0x2cbec254);
    uVar5 = 0xffffffff;
    goto LAB_0c5b26f8;
  }
  iVar9 = *(int *)(iVar2 + 0x18);
  iVar3 = async_complete_screen_state_change(4,iVar9);
  if (iVar9 < 1) goto LAB_0c5b26e2;
  piVar6 = (int *)(iVar3 + -4);
  iVar10 = 0;
  iVar7 = 0;
  bVar11 = false;
  while( true ) {
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c12bd34(iVar7,&iStack_30,10);
    FUN_0c130a40(&iStack_30,0x2cbec264,8);
    iVar4 = FUN_0c1760c8(iVar1,&iStack_30);
    piVar6 = piVar6 + 1;
    *piVar6 = iVar4;
    if (iVar4 == 0) break;
    iVar4 = FUN_0c1760c8(iVar4,0x2cbecbb8);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f56c,0x2cbec278);
      goto LAB_0c5b271a;
    }
    FUN_0c130d20(4,0x2cbec474,0x2cbe9948,0x2cd3f56c,iVar7,*(undefined4 *)(iVar4 + 0x10));
    iVar4 = func_0x0c4c9518(param_1,*(undefined4 *)(iVar4 + 0x10));
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cbec48c,0x2cbe9948,0x2cd3f56c,iVar10,iVar9);
      bVar11 = true;
      iVar10 = iVar7;
    }
    if (iVar9 == iVar7 + 1) {
      if ((!bVar11) || (iVar7 + 1 <= iVar10)) goto LAB_0c5b26e2;
      puVar8 = (undefined4 *)(iVar3 + iVar10 * 4);
      goto LAB_0c5b269e;
    }
    iVar7 = iVar7 + 1;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f56c,0x2cbec464);
LAB_0c5b271a:
  uVar5 = 0xffffffff;
  goto LAB_0c5b26ee;
  while( true ) {
    puVar8 = puVar8 + 1;
    uVar5 = FUN_0c176944(*puVar8,1);
    FUN_0c176770(iVar1,&iStack_30,uVar5);
    bVar11 = iVar7 == iVar10;
    iVar10 = iVar10 + 1;
    if (bVar11) break;
LAB_0c5b269e:
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c12bd34(iVar10,&iStack_30,10);
    FUN_0c130a40(&iStack_30,0x2cbec264,8);
    if (iVar10 == iVar7) {
      FUN_0c176714(iVar1,&iStack_30);
      uVar12 = FUN_0c67ddd8(iVar7 + 1);
      uVar5 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
      hKRF(uVar5,iVar2);
      break;
    }
  }
LAB_0c5b26e2:
  iVar2 = FUN_0c5b1164(iVar1);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f56c,0x2cbec1fc);
    goto LAB_0c5b271a;
  }
  uVar5 = 0;
LAB_0c5b26ee:
  if (iVar3 != 0) {
    aod_alarm_cb(iVar3);
  }
LAB_0c5b26f8:
  png_set_keep_unknown_chunks(iVar1);
  return uVar5;
}


