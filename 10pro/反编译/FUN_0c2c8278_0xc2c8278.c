// FUN_0c2c8278 @ 0xc2c8278  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c8278(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 in_cr2;
  ushort auStack_21c [2];
  ushort auStack_218 [256];
  
  uVar2 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar2 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,uVar2 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar2 & 6) == 2) {
    if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x19)) {
      uVar2 = (uint)*(ushort *)(param_1 + 0x16c);
      if ((uVar2 == param_3 >> 1) && (param_3 < 0x202)) {
        if (uVar2 != 0) {
          puVar3 = auStack_218;
          do {
            FUN_0c2c215c(param_1,auStack_21c,2);
            FUN_0c2bb694(param_1,auStack_21c,2);
            puVar4 = puVar3 + 1;
            *puVar3 = (ushort)((auStack_21c[0] & 0xff) << 8) | auStack_21c[0] >> 8;
            puVar3 = puVar4;
          } while (puVar4 != auStack_218 + uVar2);
        }
        iVar1 = FUN_0c2c6ae0(param_1);
        if (iVar1 == 0) {
          FUN_0c2ca178(param_1,param_2,auStack_218);
          return;
        }
      }
      else {
        FUN_0c2c6f60(param_1);
        FUN_0c2be6bc(param_1,0x2cb605d8);
      }
    }
    else {
      FUN_0c2c6f60();
      FUN_0c2be6bc(param_1,0x2cb4eae4);
    }
    return;
  }
  FUN_0c2c6f60();
  FUN_0c2be6bc(param_1,0x2cb4fd50);
  return;
}


