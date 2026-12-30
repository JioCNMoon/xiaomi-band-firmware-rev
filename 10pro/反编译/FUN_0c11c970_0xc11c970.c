// FUN_0c11c970 @ 0xc11c970  (thumb)

undefined4 FUN_0c11c970(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x100);
  *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0xe1c);
    *param_4 = 1;
    param_4[8] = uVar2;
    if (iRam200c8568 << 0x18 < 0) {
      FUN_0c130d20(6,0x2cb2859c,param_2,param_4[1],param_4[2]);
    }
    uVar2 = (**(code **)(param_1 + 0x9c))(param_1,param_2 - iVar1,param_3,param_4);
    FUN_0c11d178(param_1,param_4,param_2);
    return uVar2;
  }
  if (iRam200c8568 << 1 < 0) {
    FUN_0c130d20(6,0x2cb28554);
  }
  FUN_0c114418(0x2cb28574,0x3c);
  return 0;
}


