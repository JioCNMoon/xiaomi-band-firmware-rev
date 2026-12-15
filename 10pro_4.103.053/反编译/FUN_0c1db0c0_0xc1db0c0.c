// FUN_0c1db0c0 @ 0xc1db0c0  (thumb)

undefined4 FUN_0c1db0c0(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (bRam200fe04f == param_1) {
    uVar3 = FUN_0ca4ef40(6,0,0x2cbcc360,0x2cbcb8a4,0x2ccbe3a4,0x2cd784cc,(uint)bRam200fe04f);
    return uVar3;
  }
  cVar1 = (char)param_1;
  bRam200fe04f = cVar1;
  if ((param_1 == 0) && (cRam200fe04e != '\0')) {
    cRam200fe04e = cVar1;
    FUN_0c1deba4(0,0,0x2cbcc38c);
  }
  FUN_0ca4ef40(3,0,0x2cbcd6b0,0x2cbcb8a4,0x2cbc8e0c,0x2cd7881c,param_1,param_2,unaff_r4,unaff_r5);
  iVar2 = ps_record_2(0x48,1);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2cbcd6d8,0x160,0);
  }
  else {
    *(char *)(iVar2 + 4) = cVar1;
    uVar3 = FUN_0c1d9534();
    uVar5 = 0x2cbbcec4;
    if (param_1 != 0) {
      uVar5 = 0x2cbbcebc;
    }
    param_1 = 0x2cbcd724;
    iVar4 = FUN_0c281b38(uVar3,0x2cbcd724,uVar5,&UNK_0c1de8e1,iVar2);
    if (iVar4 == 0) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd7881c,param_1,param_2,unaff_r4,unaff_r5);
  FUN_0ca57f88(iVar2);
  return 0xffffffff;
}


