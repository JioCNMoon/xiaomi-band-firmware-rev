// FUN_0c1db83c @ 0xc1db83c  (thumb)

undefined4 FUN_0c1db83c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_0c347c5c();
  uVar2 = FUN_0ca4ef40(6,0,0x2cbcc9e0,0x2cbcb8a4,0x2ccbe3a4,0x2cd7841c,uVar2,param_3,param_4,
                       cRam200fe076);
  if (cRam200fe076 != '\0') {
    return uVar2;
  }
  if (param_2 == 1) {
    if (param_3 == 0) {
      uVar2 = 0xf;
    }
    else {
      if (param_3 != 2) {
        return uVar2;
      }
      if (param_4 == 0) {
        uVar2 = 0xd;
      }
      else {
        uVar2 = 0xe;
      }
    }
  }
  else {
    if (param_2 != 0) {
      return uVar2;
    }
    if (param_3 == 0) {
      uVar2 = 0xc;
    }
    else {
      if (param_3 != 2) {
        return uVar2;
      }
      uVar2 = FUN_0c1d9c60();
      iVar3 = FUN_0c34a568(uVar2,param_1,0);
      if (iVar3 == 0) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 10;
      }
    }
  }
  iVar3 = FUN_0c348fd4(0x200fe03c);
  if (iVar3 == 0) {
    uVar1 = 0x2ccef414;
  }
  else {
    uVar1 = FUN_0c348ff4(0x200fe03c);
  }
  switch(uVar2) {
  case 0:
    uVar4 = 0x2cbcc3e4;
    break;
  case 1:
    uVar4 = 0x2cbcc3f4;
    break;
  case 2:
    uVar4 = 0x2cbcc408;
    break;
  case 3:
    uVar4 = 0x2cbcc420;
    break;
  case 4:
    uVar4 = 0x2cbcc438;
    break;
  case 5:
    uVar4 = 0x2cbcc44c;
    break;
  case 6:
    uVar4 = 0x2cbcc460;
    break;
  case 7:
    uVar4 = 0x2cbcc474;
    break;
  case 8:
    uVar4 = 0x2cbcc48c;
    break;
  case 9:
    uVar4 = 0x2cbcc4a0;
    break;
  case 10:
    uVar4 = 0x2cbcc4b8;
    break;
  case 0xb:
    uVar4 = 0x2cbcc4d4;
    break;
  case 0xc:
    uVar4 = 0x2cbcc4f4;
    break;
  case 0xd:
    uVar4 = 0x2cbcc50c;
    break;
  case 0xe:
    uVar4 = 0x2cbcc524;
    break;
  case 0xf:
    uVar4 = 0x2cbcc544;
    break;
  default:
    FUN_0ca46938(0x200fdf28,0x40,0x2cbcc84c,uVar2);
    uVar4 = 0x200fdf28;
  }
  FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,uVar1,uVar2,uVar4);
  FUN_0c349048(0x200fe03c,uVar2,param_1);
  return 0;
}


