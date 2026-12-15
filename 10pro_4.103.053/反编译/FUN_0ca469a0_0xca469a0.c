// FUN_0ca469a0 @ 0xca469a0  (thumb)

int FUN_0ca469a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  int *piVar6;
  int unaff_r8;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 auStack_e8 [36];
  undefined4 uStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_90 [32];
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_38 [32];
  
  if ((param_1 == (int *)0x0) || (unaff_r4 = param_2, param_2 == 0)) {
    iVar1 = FUN_0ca3dfe4(0x2ccfd1fc,0x4a,0);
  }
  else {
    uStack_54 = param_3;
    FUN_0ca49f88(&iStack_50);
    FUN_0ca4bfd4(&iStack_50,param_2,param_3);
    unaff_r8 = iStack_50 + 1;
    unaff_r5 = FUN_0ca57fd4(unaff_r8);
    if (unaff_r5 == 0) {
      return -1;
    }
    FUN_0ca49bf8(auStack_38,unaff_r5,unaff_r8);
    iVar1 = FUN_0ca4bfd4(auStack_38,param_2,uStack_54);
    unaff_r6 = param_1;
    if (iVar1 < 0) {
      FUN_0ca57f88(unaff_r5);
      return -1;
    }
  }
  if (iVar1 >> 0x1f == iStack_4c && iVar1 == iStack_50) {
    *unaff_r6 = unaff_r5;
    return iVar1;
  }
  uVar3 = 0;
  cVar9 = '\0';
  iVar1 = 0x2ccfd1fc;
  do {
    uVar7 = 0xca46a2d;
    uVar10 = FUN_0ca3dfe4(iVar1);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    iVar1 = (int)uVar10;
  } while (cVar9 == '\0');
  iVar5 = unaff_r4;
  iStack_70 = unaff_r4;
  iStack_6c = unaff_r5;
  piStack_68 = unaff_r6;
  iStack_60 = unaff_r8;
  uStack_5c = uVar7;
  if ((iVar1 == 0) || (iVar5 = iVar2, iVar2 == 0)) {
    uVar10 = CONCAT44(iVar5,unaff_r6);
    puStack_64 = auStack_58;
    iVar1 = FUN_0ca3dfe4(0x2ccfd1fc,0xa0,0);
LAB_0ca46aa0:
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    piVar6 = (int *)uVar10;
    if (iVar1 >> 0x1f != iStack_a4 || iVar1 != iStack_a8) {
      uVar4 = 0;
      cVar9 = '\0';
      uVar7 = 0x2ccfd1fc;
      iVar1 = iStack_a4;
      do {
        uVar8 = 0xca46abd;
        uVar10 = FUN_0ca3dfe4(uVar7);
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        uVar7 = (undefined4)uVar10;
      } while (cVar9 == '\0');
      uStack_c4 = uVar3;
      iStack_c0 = unaff_r5;
      piStack_bc = piVar6;
      uStack_b4 = uVar8;
      if (iVar2 == 0) {
        puStack_b8 = auStack_b0;
        FUN_0ca49f88(auStack_e8);
      }
      else {
        puStack_b8 = auStack_b0;
        FUN_0ca49bf8(auStack_e8,uVar7,iVar2);
      }
      iVar1 = FUN_0ca4bfd4(auStack_e8,uVar4,iVar1);
      return iVar1;
    }
    *piVar6 = unaff_r5;
  }
  else {
    uStack_ac = uVar3;
    puStack_64 = auStack_58;
    FUN_0ca49f88(&iStack_a8);
    FUN_0ca4bfd4(&iStack_a8,iVar2,uVar3);
    iVar1 = iStack_a8 + 1;
    unaff_r5 = FUN_0ca57fd4(iVar1);
    if (unaff_r5 != 0) {
      FUN_0ca49bf8(auStack_90,unaff_r5,iVar1);
      iVar1 = FUN_0ca4bfd4(auStack_90,iVar2,uStack_ac);
      if (-1 < iVar1) goto LAB_0ca46aa0;
      FUN_0ca57f88(unaff_r5);
    }
    iVar1 = -1;
  }
  return iVar1;
}


