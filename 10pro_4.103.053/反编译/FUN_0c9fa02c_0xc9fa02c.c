// FUN_0c9fa02c @ 0xc9fa02c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9fa02c(int param_1)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  byte bVar8;
  int *piVar10;
  int iVar11;
  undefined4 uVar9;
  
  iVar5 = *(int *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x88) == (int)*(short *)(param_1 + 0x62) + *(int *)(param_1 + 0x68)) {
    uVar7 = *(short *)(param_1 + 0x62) + iVar5;
    *(short *)(param_1 + 0x62) =
         (short)uVar7 -
         *(short *)(param_1 + 100) * (short)(uVar7 / (uint)(int)*(short *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  if (iVar5 == 0) {
    return;
  }
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar5 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar5;
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80);
  }
  else {
    if (iRam200b8060 == 0) goto LAB_0c9f9842;
    if (0x7e < *(short *)(iRam200b8060 + 0x50)) goto LAB_0c9f9842;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0ca28594(param_1 + 0xbc,4);
    unaff_r4 = param_1;
    if (*(int *)(param_1 + 0x4c) != 0) {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      iVar5 = iRam200b8060;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar8);
      }
      if (iRam200b8060 == 0) goto LAB_0c9f9836;
      sVar1 = *(short *)(iRam200b8060 + 0x50);
      if (sVar1 < 1) goto LAB_0c9f9836;
      if (sVar1 == 1) goto LAB_0c9f984e;
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      do {
        piVar10 = (int *)(param_1 + 0x1c);
        iVar11 = *piVar10 + 1;
        if (0 < *piVar10) {
          return;
        }
        while (iVar6 = *piVar10, -1 < *(int *)(param_1 + 0x20) << 0x1d) {
          if (iVar6 < 0) {
LAB_0c9f981a:
            iVar5 = FUN_0ca67ffc(piVar10);
          }
          else if (iVar6 != 0x7fffffff) {
            ExclusiveAccess(piVar10);
            iVar4 = *piVar10;
            if (iVar4 == iVar6) {
              *piVar10 = iVar6 + 1;
              iVar5 = 0;
            }
            if (iVar4 != iVar6 || iVar5 != 0) goto LAB_0c9f981a;
          }
          iVar11 = iVar11 + 1;
          if (iVar11 == 2) {
            return;
          }
        }
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f9836:
        FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
        unaff_r4 = param_1;
LAB_0c9f9842:
        param_1 = unaff_r4;
        FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f984e:
        iVar5 = FUN_0ca670d4();
      } while( true );
    }
  }
  uVar3 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
  *(undefined2 *)(unaff_r4 + 2) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


