// FUN_0c7156ac @ 0xc7156ac  (thumb)

undefined4 FUN_0c7156ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c7187ac(param_1,0x2010a6b0);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      return 0x2010a6b0;
    }
    pcVar4 = (char *)(param_2 + -1);
    pcVar3 = (char *)(iRam2010a6c0 + -1);
    do {
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != *pcVar4) {
        FUN_0ca4ef40(3,0,0x2cc7c7c8,0x2cc452d0,0x2cdd6a00,param_1);
        FUN_0ca4ef40(3,0,0x2cc7c7f4,0x2cc452d0,0x2cdd6a00);
        FUN_0ca4ef40(3,0,0x2cc7c814,0x2cc452d0,0x2cdd6a00);
        goto LAB_0c71570c;
      }
    } while (pcVar4 != (char *)(param_2 + 0x13));
    uVar2 = 0x2010a6b0;
  }
  else {
LAB_0c71570c:
    uVar2 = 0;
  }
  return uVar2;
}


