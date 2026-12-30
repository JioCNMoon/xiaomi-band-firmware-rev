// FUN_0c2c88b8 @ 0xc2c88b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c88b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  ushort uStack_28;
  undefined4 uStack_26;
  undefined1 uStack_22;
  ushort uStack_20;
  undefined4 uStack_1e;
  undefined1 uStack_1a;
  
  uVar2 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar2 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x16 < 0)) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4eae4);
    return;
  }
  bVar3 = (int)(uVar2 << 0x1d) < 0;
  if (bVar3) {
    uVar2 = uVar2 | 8;
  }
  if (bVar3) {
    *(uint *)(param_1 + 0xa0) = uVar2;
  }
  if (param_3 == 7) {
    FUN_0c2c215c(param_1,&uStack_28,7);
    FUN_0c2bb694(param_1,&uStack_28,7);
    iVar1 = FUN_0c2c6ae0(param_1);
    if (iVar1 == 0) {
      uStack_20 = (ushort)((uStack_28 & 0xff) << 8) | uStack_28 >> 8;
      uStack_1a = uStack_22;
      uStack_1e = uStack_26;
      FUN_0c2ca838(param_1,param_2,&uStack_20);
    }
    return;
  }
  FUN_0c2c6f60(param_1,param_3);
  FUN_0c2be6bc(param_1,0x2cb605d8);
  return;
}


