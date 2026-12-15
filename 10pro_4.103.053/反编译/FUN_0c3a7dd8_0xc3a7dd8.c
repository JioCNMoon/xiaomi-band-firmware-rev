// FUN_0c3a7dd8 @ 0xc3a7dd8  (thumb)

undefined4 FUN_0c3a7dd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c3a7c48();
  if (iVar2 == 0) {
    FUN_0c3a540c(3,0x2cc0c24c,0x2cc0c23c,0x110,param_2);
    uVar7 = 0xffffffff;
  }
  else {
    if (*(char *)(iVar2 + 4) == '\x01') {
      uVar7 = *(undefined4 *)(iVar2 + 0x18);
      iVar6 = *(int *)(iVar2 + 0x1c);
    }
    else {
      uVar7 = *(undefined4 *)(iVar2 + 0x20);
      iVar6 = *(int *)(iVar2 + 0x24);
    }
    if (param_4 == 0) {
      FUN_0c3a53e0(2,0x2cc0c0f4,0x2cbe46b4,0xa5);
      param_4 = 0x2cbe5b80;
    }
    if (iVar6 == 3) {
      FUN_0c3a540c(3,0x2cc0c130,0x2cbe46b4,0xba);
      cVar1 = *(char *)(iVar2 + 4);
      uVar7 = 0xffffffff;
    }
    else {
      uVar8 = FUN_0c231354(*(undefined4 *)(iVar2 + 8),param_4);
      uVar4 = (undefined4)(uVar8 >> 0x20);
      piVar3 = (int *)uVar8;
      if (*(char *)(iVar2 + 4) == '\0') {
        uVar10 = FUN_0c23efc4(*(undefined4 *)(iVar2 + 8));
        uVar4 = (undefined4)(uVar10 >> 0x20);
        piVar3 = (int *)uVar10;
        FUN_0c23c22c(*(undefined4 *)(iVar2 + 8),uVar4,piVar3,uVar4,0x2cbe39ac);
        FUN_0c23c22c(*(undefined4 *)(iVar2 + 8),extraout_r1,piVar3,uVar4,0x2cbef4a4);
        uStack_38 = uVar10;
        uVar9 = FUN_0c3a55c4(*(undefined4 *)(iVar2 + 8),&uStack_38,uVar7,iVar6,1,&uStack_38,uVar8);
        uVar7 = (undefined4)uVar9;
        uVar5 = *(undefined4 *)(iVar2 + 8);
        if (uVar10 < 0xfffffff500000000) {
          return uVar7;
        }
        FUN_0c271450(uVar5,(int)((ulonglong)uVar9 >> 0x20),piVar3,uVar4);
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if (0 < iVar2 + -1) {
          return uVar7;
        }
        FUN_0c217620(uVar5,extraout_r1_00,piVar3,uVar4);
        return uVar7;
      }
      uStack_2c = 0;
      uStack_30 = param_3;
      uStack_38 = uVar8;
      uVar9 = FUN_0c3a55c4(*(undefined4 *)(iVar2 + 8),&uStack_38,uVar7,iVar6,2,&uStack_38);
      uVar7 = (undefined4)uVar9;
      uVar5 = *(undefined4 *)(iVar2 + 8);
      if (0xfffffff4ffffffff < uVar8) {
        FUN_0c271450(uVar5,(int)((ulonglong)uVar9 >> 0x20),piVar3,uVar4);
        iVar6 = *piVar3;
        *piVar3 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c217620(uVar5,extraout_r1_01,piVar3,uVar4);
        }
      }
      cVar1 = *(char *)(iVar2 + 4);
    }
    if (cVar1 == '\x01') {
      if (*(int *)(iVar2 + 0x24) != 3) {
        FUN_0c3a55c4(*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 0x20),
                     *(int *)(iVar2 + 0x24),0,0);
        return uVar7;
      }
    }
  }
  return uVar7;
}


