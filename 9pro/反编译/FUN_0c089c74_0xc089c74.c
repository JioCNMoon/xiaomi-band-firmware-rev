// FUN_0c089c74 @ 0xc089c74  (thumb)

undefined4 FUN_0c089c74(int *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  uVar1 = (**(code **)(*param_1 + 4))(param_1[2]);
  if (param_1[0x87] != 0) {
    if ((param_1[3] & 3U) == 1) {
      puVar2 = &UNK_0c0f0791;
    }
    else {
      puVar2 = &UNK_0c109c59;
    }
    FUN_0c089c06(param_1[0x87],puVar2);
  }
  if (param_1[0x88] != 0) {
    FUN_0c070790();
  }
  FUN_0c070790(param_1);
  return uVar1;
}


