// FUN_0c75912a @ 0xc75912a  (thumb)

undefined1 FUN_0c75912a(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = ctrl_data_init(0x1c);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(param_1 + 1);
  uVar1 = FUN_0c75216c(&UNK_0c818985);
  return uVar1;
}


