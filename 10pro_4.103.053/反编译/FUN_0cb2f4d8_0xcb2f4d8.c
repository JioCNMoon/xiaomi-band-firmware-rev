// FUN_0cb2f4d8 @ 0xcb2f4d8  (thumb)

undefined4
FUN_0cb2f4d8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iStack_20 = param_3[1] << 0x10;
  uStack_1c = *param_3;
  iVar1 = FUN_0c61bfec(*param_2,*param_4,param_4[1],0,&iStack_20,0x10);
  if (iVar1 < 0) {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd185bc,param_4[1]);
    uVar2 = 0;
  }
  else if (param_4[1] == iVar1) {
    uVar2 = 1;
  }
  else {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18598,iVar1,param_4[1]);
    uVar2 = 0;
  }
  return uVar2;
}


