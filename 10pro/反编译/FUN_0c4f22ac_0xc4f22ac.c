// FUN_0c4f22ac @ 0xc4f22ac  (thumb)

void FUN_0c4f22ac(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    FUN_0c4b9f3c(*(undefined4 *)(iVar1 + 0x138),*(undefined4 *)(iVar1 + 0x14c),
                 *(undefined4 *)(iVar1 + 0x140),*(undefined4 *)(iVar1 + 0x144),
                 *(undefined4 *)(iVar1 + 0x148),*(undefined4 *)(iVar1 + 0x14c),
                 *(undefined1 *)(iVar1 + 0x150));
    if ((int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f) < 0) {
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


