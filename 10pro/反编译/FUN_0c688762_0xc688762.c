// FUN_0c688762 @ 0xc688762  (thumb)

undefined4 FUN_0c688762(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 0x10;
  uStack_20 = 0;
  uStack_1c = 0;
  (**(code **)(param_4 + 0x18))(param_1,param_2,*param_3,&uStack_20);
  if ((uStack_1c & 6) == 6) {
    *param_3 = uStack_20;
    return 1;
  }
  return 0;
}


