// FUN_0c710644 @ 0xc710644  (thumb)

void FUN_0c710644(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    iVar4 = param_1 + 0x3c;
    iVar1 = FUN_0c710da8(iVar4);
    iVar2 = FUN_0c710dc0();
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x4c) == 0x100)) {
      iVar2 = FUN_0c710dc0(iVar1);
      if (iVar2 == 0x20) {
        uVar3 = 8;
      }
      else {
        uVar3 = 4;
      }
      *(undefined1 *)(param_1 + 0x5c) = 8;
      FUN_0c710edc(iVar4,uVar3);
    }
    if (iVar1 == 0x11) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c71a05c(iVar4);
      }
    }
    else if ((iVar1 == 0x12) && (*(int *)(param_1 + 0x3c) != 0)) {
      if (*(int *)(param_1 + 0x4c) == 0x100) {
        FUN_0c71b69c(iVar4);
      }
      else {
        lvx_rainbow1_set_ind_color();
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      if (*(int *)(param_1 + 0x4c) == 0x100) {
        FUN_0c711d0c(iVar4);
      }
      else {
        FUN_0c713a50();
      }
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_0c710efc(iVar4,0);
    FUN_0c710f14(iVar4,0);
    FUN_0c710f24(iVar4,0xffffffff);
    FUN_0c7143ac(param_1 + 0xb8);
    FUN_0c642878(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x10c) = 0;
    return;
  }
  return;
}


