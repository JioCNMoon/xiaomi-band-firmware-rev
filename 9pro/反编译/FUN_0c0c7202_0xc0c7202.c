// FUN_0c0c7202 @ 0xc0c7202  (thumb)

undefined4 FUN_0c0c7202(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x10) = param_2;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0x28) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 0;
}


