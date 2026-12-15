// FUN_0c1dc4ac @ 0xc1dc4ac  (thumb)

undefined4 FUN_0c1dc4ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(*(undefined1 *)(param_3 + 4)) {
  case 0:
    param_3 = 0;
    uVar3 = 1;
    break;
  case 1:
    if (*(char *)(param_3 + 5) == '\0') {
      return param_1;
    }
    uVar3 = 4;
    param_3 = param_3 + 6;
    break;
  case 2:
    param_3 = 0;
    uVar3 = 2;
    break;
  case 3:
    param_3 = 0;
    uVar3 = 3;
    break;
  default:
    return param_1;
  }
  iVar1 = FUN_0c348fd4(0x200fe03c);
  if (iVar1 == 0) {
    uVar2 = 0x2ccef414;
  }
  else {
    uVar2 = FUN_0c348ff4(0x200fe03c);
  }
  switch(uVar3) {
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
  default:
    FUN_0ca46938(0x200fdf28,0x40,0x2cbcc84c,uVar3);
    uVar4 = 0x200fdf28;
  }
  FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,uVar2,uVar3,uVar4);
  FUN_0c349048(0x200fe03c,uVar3,param_3);
  return 0;
}


