// FUN_0c4fb854 @ 0xc4fb854  (thumb)

undefined4
FUN_0c4fb854(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,int param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     (((param_6 == 0 || (param_8 == 0)) || (param_10 == 0)))) {
    (*pcRam200f0188)(0x2c7c2e84,param_7,param_9,param_3,param_5,*param_11);
    uVar1 = 0xffffd8ef;
  }
  else {
    uVar1 = FUN_0c4fb734();
  }
  return uVar1;
}


