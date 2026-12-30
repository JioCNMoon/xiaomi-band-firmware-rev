// FUN_0c4fb804 @ 0xc4fb804  (thumb)

undefined4 FUN_0c4fb804(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c4f7a58(*(undefined4 *)(*(int *)(param_3 + 4) + 0x1c),param_2,0x200d7e50,5);
  if (0x40 < uVar1) {
    return 3;
  }
  if (uVar1 == 0x11) {
    return 1;
  }
  if (uVar1 == 0x37) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


