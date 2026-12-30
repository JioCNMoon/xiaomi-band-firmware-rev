// FUN_0c75e19a @ 0xc75e19a  (thumb)

void FUN_0c75e19a(undefined4 *param_1,undefined2 param_2,char param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = ctrl_data_init(0x20);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
  *(undefined2 *)(iVar2 + 0x14) = uVar1;
  *(undefined2 *)(iVar2 + 0x16) = param_2;
  FUN_0c7521fc(param_3 + '\x01',&UNK_0c81d3d1,iVar2,uVar1,param_4);
  return;
}


