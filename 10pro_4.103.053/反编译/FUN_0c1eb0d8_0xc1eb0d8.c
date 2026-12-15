// FUN_0c1eb0d8 @ 0xc1eb0d8  (thumb)

undefined4 FUN_0c1eb0d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 2) {
    uVar3 = 0x14;
  }
  else {
    if (param_2 != 0) {
      return param_1;
    }
    uVar3 = 0x15;
    uRam200fe544 = 0;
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
    FUN_0ca46938(0x200fdf28,0x40,0x2cbcc84c,uVar3);
    uVar4 = 0x200fdf28;
    break;
  case 0x12:
    uVar4 = 0x2cbcc55c;
    break;
  case 0x13:
    uVar4 = 0x2cbcc574;
    break;
  case 0x14:
    uVar4 = 0x2cbcc590;
    break;
  case 0x15:
    uVar4 = 0x2cbcc5a8;
    break;
  case 0x16:
    uVar4 = 0x2cbcc5c4;
    break;
  case 0x17:
    uVar4 = 0x2cbcc5d8;
    break;
  case 0x18:
    uVar4 = 0x2cbcc5f0;
    break;
  case 0x19:
    uVar4 = 0x2cbcc604;
    break;
  case 0x1a:
    uVar4 = 0x2cbcc61c;
    break;
  case 0x1b:
    uVar4 = 0x2cbcc638;
    break;
  case 0x1c:
    uVar4 = 0x2cbcc658;
    break;
  case 0x1d:
    uVar4 = 0x2cbcc668;
    break;
  case 0x1e:
    uVar4 = 0x2cbcc67c;
    break;
  case 0x1f:
    uVar4 = 0x2cbcc694;
    break;
  case 0x20:
    uVar4 = 0x2cbcc6b0;
    break;
  case 0x21:
    uVar4 = 0x2cbcc6cc;
    break;
  case 0x22:
    uVar4 = 0x2cbcc6e4;
    break;
  case 0x23:
    uVar4 = 0x2cbcc6f8;
    break;
  case 0x24:
    uVar4 = 0x2cbcc70c;
    break;
  case 0x25:
    uVar4 = 0x2cbcc720;
    break;
  case 0x26:
    uVar4 = 0x2cbcc730;
    break;
  case 0x27:
    uVar4 = 0x2cbcc744;
    break;
  case 0x28:
    uVar4 = 0x2cbcc75c;
    break;
  case 0x29:
    uVar4 = 0x2cbcc770;
    break;
  case 0x2a:
    uVar4 = 0x2cbcc788;
    break;
  case 0x2b:
    uVar4 = 0x2cbcc7a0;
    break;
  case 0x2c:
    uVar4 = 0x2cbcc7b0;
    break;
  case 0x2d:
    uVar4 = 0x2cbcc7c4;
    break;
  case 0x2e:
    uVar4 = 0x2cbcc7dc;
    break;
  case 0x2f:
    uVar4 = 0x2cbcc7f8;
    break;
  case 0x30:
    uVar4 = 0x2cbcc80c;
    break;
  case 0x31:
    uVar4 = 0x2cbcc824;
    break;
  case 0x32:
    uVar4 = 0x2cbcc838;
  }
  FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,uVar2,uVar3,uVar4);
  FUN_0c349048(0x200fe03c,uVar3,param_1);
  return 0;
}


