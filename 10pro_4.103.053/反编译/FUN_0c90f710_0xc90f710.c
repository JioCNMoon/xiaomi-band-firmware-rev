// FUN_0c90f710 @ 0xc90f710  (thumb)

void FUN_0c90f710(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  
  iVar1 = iRam2011a94c;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x2cc4b99c;
    uVar3 = 0x2ce066a0;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      func_0x0c595d30(&iStack_90);
      fStack_60 = (float)(longlong)iVar1;
      puStack_8c = &UNK_0c9103c9;
      uStack_68 = 0x3f800000;
      uStack_5c = 200;
      uStack_64 = 0xcf000000;
      iStack_90 = iVar2;
      func_0x0c597680(&iStack_90);
      func_0x0c595d30(&iStack_90);
      uStack_68 = 0;
      puStack_8c = &UNK_0c90fc65;
      uStack_5c = 0xfa;
      uStack_64 = 0xcf000000;
      fStack_60 = 255.0;
      uStack_70 = 0x1c05e611;
      iStack_90 = iVar2;
      func_0x0c597680(&iStack_90);
      return;
    }
    uVar4 = 0x2ccda0b0;
    uVar3 = 0x2ce06680;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda0ac,uVar3,uVar4);
  return;
}


