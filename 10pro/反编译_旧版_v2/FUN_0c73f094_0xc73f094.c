// FUN_0c73f094 @ 0xc73f094  (FUN_0c3a2658)

void FUN_0c73f094(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *param_1;
  while (iVar1 = iVar3, iVar1 != 0) {
    bVar2 = *(byte *)(iVar1 + 3);
    iVar3 = *(int *)(iVar1 + -8);
    if (bVar2 < 0x30) {
      switch(bVar2) {
      case 1:
      case 10:
      case 0x11:
      case 0x1c:
        bVar2 = 2;
        break;
      default:
        bVar2 = 1;
        break;
      case 0xd:
      case 0x2f:
        bVar2 = 4;
        break;
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x1d:
      case 0x1e:
      case 0x21:
      case 0x22:
      case 0x23:
        bVar2 = 0x11;
        break;
      case 0x12:
      case 0x20:
        bVar2 = 5;
        break;
      case 0x16:
      case 0x19:
      case 0x1a:
        bVar2 = 3;
        break;
      case 0x17:
      case 0x18:
        bVar2 = 7;
        break;
      case 0x1b:
      case 0x28:
        bVar2 = 8;
      }
    }
    else if (bVar2 == 0xff) {
      bVar2 = 3;
    }
    else {
      bVar2 = 1;
    }
    if (*(byte *)(iVar1 + 2) < bVar2) {
      func_0x0c72ad28(param_1,iVar1,*(byte *)(iVar1 + 2),bVar2,param_4);
      func_0x0c780c60(iVar1 + -8);
    }
  }
  return;
}


