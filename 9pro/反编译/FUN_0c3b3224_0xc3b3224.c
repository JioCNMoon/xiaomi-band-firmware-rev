// FUN_0c3b3224 @ 0xc3b3224  (thumb)

void FUN_0c3b3224(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)(param_2 + 0x14) = *param_1;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  FUN_0c093064(*(int *)(param_2 + 0xc) + 8);
  FUN_0c093fa4(uVar3,*(undefined4 *)((uint)*param_2 * 4 + 0x2c74ca58),*param_1,&UNK_0c437021,param_2
              );
  return;
}


