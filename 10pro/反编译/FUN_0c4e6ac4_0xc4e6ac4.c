// FUN_0c4e6ac4 @ 0xc4e6ac4  (thumb)

void FUN_0c4e6ac4(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c4e5468(param_2,0,*(undefined4 *)(*(int *)(param_2 + 4) + 0x5e));
  if (param_2[0x48] == '\0') {
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
    param_2[0x48] = 1;
  }
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  FUN_0c4e8364(uVar1,param_2);
  uVar2 = FUN_0c125c38(0x2cbbbb44);
  FUN_0c4e5d68(uVar1,param_2,uVar2);
  return;
}


