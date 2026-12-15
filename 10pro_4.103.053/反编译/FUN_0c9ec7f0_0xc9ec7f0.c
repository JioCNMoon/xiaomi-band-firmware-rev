// FUN_0c9ec7f0 @ 0xc9ec7f0  (thumb)

undefined4 FUN_0c9ec7f0(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined1 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x20);
    func_0x0cbbb510(param_2 + 1,0,0x77);
    *param_2 = 1;
    param_2[2] = *(undefined1 *)(iVar1 + 0x23);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(iVar1 + 0x20);
    return 0;
  }
  return 0xffffffea;
}


