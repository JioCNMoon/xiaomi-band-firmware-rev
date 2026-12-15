// FUN_0c3192a0 @ 0xc3192a0  (thumb)

undefined4 FUN_0c3192a0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_4 < 0x84) && (iVar2 = FUN_0c3183f8(), iVar2 == 0)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x2b4) == 0) || (param_4 <= *(uint *)(param_1 + 0x2b4))) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c3183f8(param_1,param_2,param_3,param_4,0x2cbf6288);
  }
  return uVar1;
}


