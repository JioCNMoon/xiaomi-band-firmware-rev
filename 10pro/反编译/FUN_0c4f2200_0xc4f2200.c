// FUN_0c4f2200 @ 0xc4f2200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f2200(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbbd518,0x2cb7aa24,_FUN_0c4f2294);
  FUN_0c4ba698(1,0,1,0,0x18);
  uStack_20 = uStack_20 & 0xffffff00;
  FUN_0c4bb1a8(5,0,uStack_20,uStack_1c,0,0,1);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x1b4) = *(byte *)(iVar1 + 0x1b4) & 0xfb;
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 != 0) && ((int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f) < 0)) {
      if (*(int *)(iVar1 + 0x1b0) != 0) {
        FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
        func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
      }
      return;
    }
  }
  FUN_0c9d9860(0xfffff);
  return;
}


