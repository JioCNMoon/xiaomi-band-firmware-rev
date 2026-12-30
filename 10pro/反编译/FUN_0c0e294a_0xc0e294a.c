// FUN_0c0e294a @ 0xc0e294a  (thumb)

undefined4 FUN_0c0e294a(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(param_2 + 1,0,0x77);
  *param_2 = 1;
  param_2[2] = *(undefined1 *)(iVar1 + 0x23);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(iVar1 + 0x20);
  return 0;
}


