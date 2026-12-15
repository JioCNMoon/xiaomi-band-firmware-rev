// FUN_0c5d76b8 @ 0xc5d76b8  (thumb)

undefined4
FUN_0c5d76b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = *(int **)(*param_1 + 4);
  uStack_1c = param_5;
  uStack_20 = param_2;
  (**(code **)(*piVar1 + 0x14))(piVar1,*param_1,&uStack_20,param_3,param_4,&uStack_24);
  return uStack_24;
}


