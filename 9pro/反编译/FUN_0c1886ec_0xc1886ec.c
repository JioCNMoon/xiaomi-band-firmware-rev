// FUN_0c1886ec @ 0xc1886ec  (thumb)

undefined4 FUN_0c1886ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 in_cr2;
  char cStack_9;
  int iStack_8;
  
  *unaff_r5 = param_4;
  unaff_r5[1] = unaff_r4;
  unaff_r5[2] = unaff_r5;
  unaff_r5[3] = unaff_r6;
  coprocessor_load(0xc,in_cr2,unaff_r6 + -0x194);
  iStack_8 = (int)unaff_r5 >> 2;
  FUN_0c06e7ec(5,param_2,param_3,iStack_8);
  cStack_9 = '\0';
  uVar1 = FUN_0c4560f4(&cStack_9);
  if (cStack_9 == '\0') {
    uVar2 = 3;
    uVar3 = 0x2c6710e2;
  }
  else {
    uVar2 = 6;
    uVar3 = 0x2c6710d0;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c6710c2,uVar1);
  return 0;
}


