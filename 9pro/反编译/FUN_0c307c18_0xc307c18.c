// FUN_0c307c18 @ 0xc307c18  (thumb)

undefined4 FUN_0c307c18(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [72];
  
  *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60;
  }
  uVar1 = (**(code **)(param_1 + 0xa0))(param_1,param_2 - *(int *)(param_1 + 0x100),param_3,param_4)
  ;
  if (1 < (byte)param_4[0x10]) {
    uVar2 = FUN_0c307ac8(param_1,param_2 / *(uint *)(param_1 + 0xc));
    FUN_0c307bd4(param_1,uVar2);
  }
  return uVar1;
}


