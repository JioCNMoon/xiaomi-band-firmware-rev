// FUN_0c4f2124 @ 0xc4f2124  (thumb)

void FUN_0c4f2124(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c4a5fac();
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 8;
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x1b4) << 0x1f))) {
    FUN_0c9d9860(0xfffff);
  }
  else if (*(int *)(iVar1 + 0x1b0) != 0) {
    FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
    func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x1b0));
  }
  FUN_0c4bbdac();
  FUN_0c4ee2c0(0x25,0,0,1,0);
  return;
}


