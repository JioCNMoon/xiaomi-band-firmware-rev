// FUN_0c957c28 @ 0xc957c28  (thumb)

undefined4 FUN_0c957c28(int param_1,undefined1 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *extraout_r1;
  int *piVar5;
  uint *unaff_r8;
  bool bVar6;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccea3c0,0x153);
    param_2 = extraout_r1;
  }
  else if (param_2 != (undefined1 *)0x0) {
    unaff_r8 = (uint *)0x200ebc48;
    do {
      bVar6 = uRam200ebc48 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(0x200ebc48), bVar6)) {
        uRam200ebc48 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar6) && (iVar3 = FUN_0ca67ca8(0x200ebc48), iVar3 < 0)) &&
            ((iVar3 == -4 || (iVar3 == -0x7d))));
    bVar1 = *(byte *)(param_1 + 9);
    for (piVar5 = (int *)iRam200ebc58; piVar5 != (int *)0x200ebc58; piVar5 = (int *)*piVar5) {
      uVar2 = FUN_0c9444f0(piVar5[-1]);
      if (uVar2 == bVar1) {
        iVar3 = FUN_0c944558(piVar5[-1]);
        *param_2 = (char)iVar3;
        if (iVar3 == 0) {
          iVar4 = piVar5[-3];
          if (iVar4 < 1) goto LAB_0c957c92;
        }
        else {
          iVar4 = piVar5[-3];
          if (0 < iVar4) goto LAB_0c957c92;
        }
        iVar3 = FUN_0ca4ef40(3,0,0x2ccea4d8,0x2ce0da78,0x2ccea418,iVar3,iVar4);
LAB_0c957c92:
        ExclusiveAccess(0x200ebc48);
        bVar6 = uRam200ebc48 != (uRam200ebc48 & 0x7fffffff);
        if (!bVar6) {
          uRam200ebc48 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar6 || iVar3 != 0) {
          FUN_0ca67ffc(0x200ebc48);
        }
        return 0;
      }
    }
    goto LAB_0c957ce8;
  }
  FUN_0ca3dfe4(0x2ccea3c0,0x154,param_2);
LAB_0c957ce8:
  iVar3 = FUN_0ca4ef40(3,0,0x2ccea474,0x2ce0da78,0x2ccea418);
  ExclusiveAccess(unaff_r8);
  bVar6 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar6) {
    *unaff_r8 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar6 || iVar3 != 0) {
    FUN_0ca67ffc(0x200ebc48);
  }
  return 0xffffffea;
}


