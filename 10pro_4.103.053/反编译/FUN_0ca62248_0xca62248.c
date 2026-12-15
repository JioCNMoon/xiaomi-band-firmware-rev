// FUN_0ca62248 @ 0xca62248  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca62248(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  code *unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0ca3dfe4(0x2ccfe820,0xa2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (uint *)(*(int *)(param_1 + 8) + 8);
  uVar6 = *puVar4;
  *puVar4 = uVar6 | 8;
  iVar1 = iRam200b9260;
  if (-1 < (int)(uVar6 << 0x1c)) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      FUN_0ca3dfe4(0x2ccfe7f0,0x46);
      iVar2 = 0xb;
      bVar8 = false;
      uVar5 = unaff_r9;
      goto LAB_0ca621dc;
    }
    if (0 < iRam200b9260) {
      unaff_r8 = (code *)0xca621fd;
      unaff_r4 = 0;
      do {
        iVar2 = FUN_0ca669d4(unaff_r4);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 8) == iVar3) {
            uVar7 = *(undefined4 *)(iVar2 + 0x34);
            FUN_0ca668c4();
            iVar2 = (*unaff_r8)(uVar7,uVar5);
            bVar8 = iVar2 == 0;
LAB_0ca621dc:
            if (!bVar8) {
              return iVar2;
            }
          }
          else {
            FUN_0ca668c4();
          }
        }
        unaff_r4 = unaff_r4 + 1;
      } while (iVar1 != unaff_r4);
    }
    return 0;
  }
  return 0;
}


