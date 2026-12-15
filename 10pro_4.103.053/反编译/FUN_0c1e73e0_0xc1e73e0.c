// FUN_0c1e73e0 @ 0xc1e73e0  (thumb)

undefined4 FUN_0c1e73e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390);
    return 5;
  }
  *(undefined4 *)(param_1 + 0x68) = param_3;
  FUN_0c1d9534();
  FUN_0c2789f0();
  if (*(char *)(param_1 + 0x60) == '\x01') {
    iVar1 = FUN_0c280bc0(param_1,0xc1e7185,param_2,0,param_2,0);
  }
  else {
    iVar1 = FUN_0c280bc0(param_1,0xc1e7185,param_2,0,0);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar1);
  return 0x12;
}


