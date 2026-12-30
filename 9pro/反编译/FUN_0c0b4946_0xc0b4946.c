// FUN_0c0b4946 @ 0xc0b4946  (thumb)

undefined4 FUN_0c0b4946(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x0c434c78(param_4,0x2c636198);
  if (iVar1 == 0) {
    *param_3 = uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}


