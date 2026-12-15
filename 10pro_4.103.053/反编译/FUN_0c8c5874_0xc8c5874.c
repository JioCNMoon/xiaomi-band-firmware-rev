// FUN_0c8c5874 @ 0xc8c5874  (thumb)

int FUN_0c8c5874(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe884);
  }
  else {
    param_4 = (param_5 & 0xf) << 0x13 | param_4;
    iVar1 = FUN_0c8d23c8(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0c595fc8(0x2cdfe89c,param_1);
      func_0x0c596460();
      *(undefined4 *)(iVar2 + 0xe4) = param_3;
      *(uint *)(iVar2 + 0xe8) = param_4;
      *(int *)(iVar2 + 0xec) = param_2;
      *(int *)(iVar2 + 0xf4) = iVar1;
      *(byte *)(iVar2 + 0xf8) = param_5;
      *(undefined2 *)(iVar2 + 0xe0) = 0x100;
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2ccc9f1c,0x2cc66bd0,0x2cdfe884);
  }
  return 0;
}


