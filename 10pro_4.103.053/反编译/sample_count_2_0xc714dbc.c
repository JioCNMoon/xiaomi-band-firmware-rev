// sample_count_2 @ 0xc714dbc  (thumb)

int sample_count_2(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (iRam2010a44c == 0) {
    iVar1 = FUN_0ca4ef40(6,0,0x2cc7c2d0,0x2cc452d0,0x2cdd6768);
  }
  else {
    if (*(char *)(iRam2010a44c + 0x1e) == '\0') {
      iVar1 = FUN_0ca4ef40(6,0,0x2cc7c2e8,0x2cc452d0,0x2cdd6768);
      return iVar1;
    }
    if (param_2 != 1) {
      uVar3 = 0x2cbfa924;
    }
    else {
      uVar3 = 0x2cc1ca20;
    }
    bRam2010a448 = param_2 == 1;
    FUN_0ca4ef40(6,0,0x2cc7c314,0x2cc452d0,0x2cdd6768,uVar3);
    if (*(char *)(iRam2010a44c + 0x3b) == '\x06') {
      uVar4 = (uint)bRam2010a448;
      uRam2010a440 = 2;
      if (uVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc7c370,0x2cc452d0,0x2cdd6768,uVar3);
        uRam2010a444 = uVar4;
        if (*(int *)(iRam2010a44c + 0x40) != 0) {
          FUN_0c280bc0(*(int *)(iRam2010a44c + 0x40),0xc7143d1,60000,0,0,0);
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc7c348,0x2cc452d0,0x2cdd6768,uVar3);
        if (*(int *)(iRam2010a44c + 0x40) != 0) {
          FUN_0c280a18();
        }
        uRam2010a444 = 1;
      }
      iVar1 = FUN_0ca2a76c(uRam200de530,0x2010a440,uRam2cde9884,0x200de530,unaff_r7,in_lr);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
      return iVar1;
    }
    iVar1 = FUN_0ca4ef40(6,0,0x2cc7c328,0x2cc452d0,0x2cdd6768,uVar3);
  }
  return iVar1;
}


