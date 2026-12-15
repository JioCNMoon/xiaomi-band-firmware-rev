// FUN_0c51b54c @ 0xc51b54c  (thumb)

undefined8
FUN_0c51b54c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((param_5 == 2) && (uVar2 = FUN_0c4f0eec(), (int)uVar2 != 0)) {
    uVar1 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar2 >> 0x20),*param_6,param_6[1],param_4);
    FUN_0c4f16cc((int)uVar2,uVar1,param_6[2],param_6[3]);
    FUN_0c4c19e0(param_1,uVar1);
    return 0x300000000;
  }
  return 0x300000000;
}


