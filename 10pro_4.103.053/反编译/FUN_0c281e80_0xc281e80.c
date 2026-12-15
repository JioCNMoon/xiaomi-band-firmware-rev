// FUN_0c281e80 @ 0xc281e80  (thumb)

int FUN_0c281e80(int param_1,undefined1 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  piVar3 = (int *)(param_1 + 0x34);
  FUN_0ca77dd0(piVar3);
  iVar2 = FUN_0ca77d6c(param_2);
  if (iVar2 == 0) {
    iVar2 = -0xe;
  }
  else {
    iVar2 = FUN_0ca77e18(piVar3,iVar2);
    if (iVar2 == 0) {
      cVar1 = *(char *)(*(int *)(param_1 + 0x34) + 1);
      if (cVar1 == '\x01') {
        if (param_3 == 0) {
          *(undefined **)(param_1 + 0x40) = &UNK_0c281e69;
          *(undefined4 *)(param_1 + 0x44) = 0xc281e09;
          return 0;
        }
      }
      else if (cVar1 == '\x02') {
        if ((*piVar3 == 0) || (*(char *)(*piVar3 + 1) != '\x02')) {
          iVar2 = -0x6100;
        }
        else {
          switch(param_3 & 0xff) {
          case 0:
            *(undefined **)(param_1 + 0x40) = &UNK_0ca77b49;
            *(undefined **)(param_1 + 0x44) = &UNK_0ca77b6d;
            break;
          case 1:
            *(undefined **)(param_1 + 0x40) = &UNK_0ca77bc9;
            *(undefined **)(param_1 + 0x44) = &UNK_0ca77d05;
            break;
          case 2:
            *(undefined **)(param_1 + 0x40) = &UNK_0ca77bf5;
            *(undefined **)(param_1 + 0x44) = &UNK_0ca77c25;
            break;
          case 3:
            *(undefined **)(param_1 + 0x40) = &UNK_0ca77c7d;
            *(undefined **)(param_1 + 0x44) = &UNK_0ca77cc1;
            break;
          case 4:
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(undefined **)(param_1 + 0x44) = &UNK_0ca77ca5;
            break;
          default:
            return -0x6080;
          }
          iVar2 = 0;
        }
        return iVar2;
      }
    }
  }
  return iVar2;
}


