// FUN_0c4fb5f4 @ 0xc4fb5f4  (thumb)

int FUN_0c4fb5f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_b0 [4];
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [4];
  int iStack_78;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined4 **ppuStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar3 = FUN_0c9c1e5c(0xa8);
  if (iVar3 != 0) {
    FUN_0c4cd3f8(iVar3,param_3);
  }
  FUN_0c4c9630(param_2,iVar3);
  iStack_50 = 0;
  puStack_40 = (undefined4 *)0x0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  ppuStack_44 = &puStack_40;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_4c = iVar3;
  uStack_38 = param_1;
  FUN_0c4c0444(auStack_b0,param_1,param_5,param_6);
LAB_0c4f9528:
  iVar4 = FUN_0c4c04a8(auStack_b0);
  if (iVar4 != 0) {
    do {
      uVar11 = uStack_8c;
      uVar9 = uStack_90;
      iVar4 = iStack_94;
      if (iStack_94 == 0) {
        iVar4 = FUN_0c4c1b0c(auStack_b0[0],*(undefined4 *)(iStack_a0 + iStack_98 * 8 + 4));
        uVar11 = uStack_8c;
        uVar9 = uStack_90;
        iStack_94 = iVar4;
        iVar5 = FUN_0c4c0edc(uStack_90,uStack_8c);
        if ((iVar5 != 0) || (iVar4 == 0)) goto LAB_0c4f967e;
      }
      else {
        iVar5 = FUN_0c4c0edc(uStack_90,uStack_8c);
        if (iVar5 != 0) goto LAB_0c4f967e;
      }
      FUN_0c4f8fc8(param_1,iVar3,param_2,iVar4,uVar9,uVar11,&uStack_60);
      iVar4 = FUN_0c4c04a8(auStack_b0);
      if (iVar4 == 0) break;
    } while( true );
  }
  uVar12 = FUN_0c4c204c(param_1,0x2cbbe930,param_5,param_6,0x2cbbe930);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar9 = (undefined4)uVar12;
  iVar4 = FUN_0c4c0ef4();
  if ((iVar4 == 0) && (iVar4 = FUN_0c4c0fec(uVar9,uVar11), iVar4 != 0)) {
    FUN_0c4c0444(auStack_88,param_1,uVar9,uVar11);
    while( true ) {
      uVar13 = FUN_0c4c04a8(auStack_88);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar12 = CONCAT44(uVar6,iStack_6c);
      if ((int)uVar13 == 0) break;
      if (iStack_6c == 0) {
        uVar12 = FUN_0c4c1b0c(auStack_88[0],*(undefined4 *)(iStack_78 + iStack_70 * 8 + 4));
      }
      iStack_6c = (int)uVar12;
      iVar4 = iStack_6c;
      uVar12 = FUN_0c4c204c(param_1,(int)((ulonglong)uVar12 >> 0x20),uStack_68,uStack_64,0x2cc2c700)
      ;
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar6 = FUN_0c4c266c(param_1,uVar7,(int)uVar12,uVar7,0);
      FUN_0c500d2c(&uStack_60,iVar4,uVar6);
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar12,uVar7);
    }
    FUN_0c4c1044(param_1,uVar6,uVar9,uVar11);
    FUN_0c4c051c(auStack_88);
  }
  FUN_0c500eb4(&uStack_60);
  FUN_0c4ce518(iVar3);
  FUN_0c4c051c(auStack_b0);
  puVar2 = puStack_40;
  if (puStack_40 != (undefined4 *)0x0) {
    piVar10 = (int *)*puStack_40;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4f6f28();
      }
      if (piVar10[1] != 0) {
        FUN_0c4f6f28();
      }
      FUN_0c9c1eac(piVar10,0x18);
    }
    piVar10 = (int *)puVar2[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4f6f28();
      }
      if (piVar10[1] != 0) {
        FUN_0c4f6f28();
      }
      FUN_0c9c1eac(piVar10,0x18);
    }
    FUN_0c9c1eac(puVar2,0x18);
  }
  iVar1 = iStack_58;
  iVar4 = iStack_54;
  iVar5 = iStack_54;
  if (iStack_58 != 0) {
    while (iVar1 != iVar4) {
      while( true ) {
        piVar10 = *(int **)(iVar4 + -4);
        iVar4 = iVar4 + -0xc;
        iVar5 = iStack_58;
        if ((piVar10 == (int *)0x0) || (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 != 0))
        break;
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
        iVar5 = iStack_58;
        if (iVar1 == iVar4) goto LAB_0c4f9628;
      }
    }
LAB_0c4f9628:
    iStack_54 = iVar1;
    FUN_0c9c1eac(iVar5,iStack_50 - iVar5);
  }
  piVar10 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)(*piStack_5c + 8))(piStack_5c);
    FUN_0c9c1c5c(piVar10);
    return iVar3;
  }
  return iVar3;
LAB_0c4f967e:
  FUN_0ca4ef40(3,0,0x2cc25d78,0x2cc25d60,0x28b);
  goto LAB_0c4f9528;
}


