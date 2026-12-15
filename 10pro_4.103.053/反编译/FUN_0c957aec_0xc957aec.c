// FUN_0c957aec @ 0xc957aec  (thumb)

uint FUN_0c957aec(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *unaff_r9;
  bool bVar7;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccea3c0,0x12d,0);
  }
  else {
    unaff_r9 = (uint *)0x200ebc48;
    do {
      bVar7 = uRam200ebc48 == 0x7fffffff;
      if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(0x200ebc48), bVar7)) {
        uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar7) && (iVar3 = FUN_0ca67ca8(0x200ebc48), iVar3 < 0)) &&
            ((iVar3 == -4 || (iVar3 == -0x7d))));
    bVar1 = *(byte *)(param_1 + 9);
    for (piVar4 = (int *)iRam200ebc58; piVar4 != (int *)0x200ebc58; piVar4 = (int *)*piVar4) {
      piVar5 = piVar4 + -3;
      uVar2 = FUN_0c9444f0(piVar4[-1]);
      if (uVar2 == bVar1) {
        if (*(char *)(param_1 + 8) == '\0') {
          uVar2 = FUN_0ca4ef40(6,0,0x2ccea4a0,0x2ce0da8c,0x2ccea418,*(undefined1 *)(param_1 + 9),
                               *piVar5);
        }
        else {
          *(char *)(param_1 + 8) = *(char *)(param_1 + 8) + -1;
          iVar3 = *piVar5;
          *piVar5 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            uVar2 = FUN_0c9445a8(piVar4[-1],0);
            uVar6 = uVar2;
            goto LAB_0c957b58;
          }
        }
        uVar6 = 0;
LAB_0c957b58:
        ExclusiveAccess(0x200ebc48);
        bVar7 = uRam200ebc48 == (uRam200ebc48 & 0x7fffffff);
        if (bVar7) {
          uRam200ebc48 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar7 && uVar2 == 0) {
          return uVar6;
        }
        FUN_0ca67ffc(0x200ebc48);
        return uVar6;
      }
    }
  }
  iVar3 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da8c,0x2ccea418);
  ExclusiveAccess(unaff_r9);
  bVar7 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
  if (!bVar7) {
    *unaff_r9 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar7 || iVar3 != 0) {
    FUN_0ca67ffc(0x200ebc48);
  }
  return 0xffffffea;
}


