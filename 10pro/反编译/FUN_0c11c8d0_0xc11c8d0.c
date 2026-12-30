// FUN_0c11c8d0 @ 0xc11c8d0  (thumb)

undefined4 FUN_0c11c8d0(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_60 [72];
  
  *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60;
  }
  uVar1 = (**(code **)(param_1 + 0xa0))(param_1,param_2 - *(int *)(param_1 + 0x100),param_3,param_4)
  ;
  if ((byte)param_4[0x10] < 2) {
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0xf4);
  param_2 = param_2 / *(uint *)(param_1 + 0xc);
  if (((int)param_2 < iVar2) || (*(int *)(param_1 + 0xf8) < (int)param_2)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb2766c,param_2);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  FUN_0c116354(param_1,*(int *)(param_1 + 0x13c) + (param_2 - iVar2) * 8);
  return uVar1;
}


