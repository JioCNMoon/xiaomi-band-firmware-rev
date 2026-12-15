// FUN_0cb8d608 @ 0xcb8d608  (thumb)

undefined1 FUN_0cb8d608(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_0cbb5f3c(0x1c);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(param_1 + 1);
    uVar1 = FUN_0cb86334(0xcb8ce49);
    return uVar1;
  }
  return 1;
}


