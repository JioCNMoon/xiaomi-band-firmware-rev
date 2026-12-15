// FUN_0c1e7edc @ 0xc1e7edc  (thumb)

undefined4 FUN_0c1e7edc(int param_1,byte *param_2)

{
  int iVar1;
  undefined1 auStack_118 [256];
  
  if (param_1 == 0) {
    return 5;
  }
  if (param_2 == (byte *)0x0) {
    return 5;
  }
  iVar1 = FUN_0c914cf8(auStack_118,0xff);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd0150,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a218);
    return 2;
  }
  iVar1 = func_0x0c5975d8(auStack_118);
  if (iVar1 < (int)(uint)*param_2) {
    FUN_0ca46938(param_1,(uint)*param_2,0x2cbe8de4,auStack_118);
    *param_2 = (byte)iVar1;
    return 0;
  }
  return 9;
}


