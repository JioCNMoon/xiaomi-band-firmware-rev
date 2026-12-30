// FUN_0c450ccc @ 0xc450ccc  (thumb)

int FUN_0c450ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  iVar1 = FUN_0c450ca0(param_3);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != 0x10)) {
    iVar1 = -0x6100;
  }
  else {
    code128_encode_gs1(param_1);
    iVar1 = FUN_0c0af518(param_1,iVar1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c0af560(param_1,param_2,param_3,(int)(char)param_4,uVar2);
    }
  }
  return iVar1;
}


