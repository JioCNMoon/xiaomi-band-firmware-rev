// FUN_0c6f8dc0 @ 0xc6f8dc0  (thumb)

undefined4
FUN_0c6f8dc0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,int param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     (((param_6 == 0 || (param_8 == 0)) || (param_10 == 0)))) {
    (*pcRam20138f5c)(0x2ccd350c,param_7,param_9,param_3,param_5,*param_11);
    uVar1 = 0xffffd8ef;
  }
  else {
    uVar1 = FUN_0c6f8ca0();
  }
  return uVar1;
}


