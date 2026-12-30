// FUN_0c75e198 @ 0xc75e198  (thumb)

undefined4 FUN_0c75e198(undefined4 *param_1,undefined2 param_2,char param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = ctrl_data_init(0x20);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(undefined2 *)(iVar2 + 0x14) = uVar1;
    *(undefined2 *)(iVar2 + 0x16) = param_2;
    uVar3 = FUN_0c7521fc(param_3 + '\x01',&UNK_0c81d3d1,iVar2,uVar1,param_4);
    return uVar3;
  }
  return 0x106;
}


