// FUN_0c329fa0 @ 0xc329fa0  (thumb)

undefined4 FUN_0c329fa0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 4))(param_1[2]);
  if (param_1[0x87] != 0) {
    uVar2 = 0xca57f89;
    if ((param_1[3] & 3U) != 1) {
      uVar2 = 0xc328d69;
    }
    FUN_0c32a678(param_1[0x87],uVar2);
  }
  if (param_1[0x88] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[0x85] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[0x86] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(param_1);
  return uVar1;
}


