// FUN_0c98b850 @ 0xc98b850  (thumb)

void FUN_0c98b850(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar1 = FUN_0c99ba78();
    if (iVar1 == 1) {
      FUN_0ca4ef40(6,0,0x2ccf1464);
      uVar2 = FUN_0c99a708();
      if (uVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf1488);
        if (uVar2 < 0xb) {
          switch(uVar2) {
          case 1:
            uVar3 = 8;
            break;
          default:
            uVar3 = 1;
            break;
          case 4:
            uVar3 = 2;
            break;
          case 9:
            uVar3 = 6;
            break;
          case 10:
            uVar3 = 0xe;
          }
        }
        else if (uVar2 == 0xe2) {
          uVar3 = 4;
        }
        else if (uVar2 == 0xe7) {
          uVar3 = 0xd;
        }
        else if (uVar2 == 0xe0) {
          uVar3 = 10;
        }
        else {
          uVar3 = 1;
        }
        goto LAB_0c98b87a;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccf14b8);
    }
    FUN_0c9996b8();
    FUN_0c9996cc();
  }
  else {
    FUN_0c9996b8();
    iVar1 = FUN_0c99ba78();
    if (iVar1 == 1) {
      FUN_0c9996cc();
    }
  }
  uVar3 = 0;
LAB_0c98b87a:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


