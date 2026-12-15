// FUN_0c4d68d8 @ 0xc4d68d8  (thumb)

int FUN_0c4d68d8(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(char *)(param_1 + 0x80) != '\0') && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0c9c1eb8();
  }
  if ((*(char *)(param_1 + 0x81) != '\0') && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_0c9c1eb8();
  }
  cVar3 = *(char *)(param_1 + 0x82);
  *(uint *)(param_1 + 0x34) = param_3;
  if (param_3 < 9) {
    uVar2 = 0;
    *(int *)(param_1 + 0x20) = param_1 + 0x2c;
    *(undefined4 *)(param_1 + 0x34) = 8;
LAB_0c4d6940:
    *(undefined1 *)(param_1 + 0x80) = uVar2;
    if (cVar3 == '\0') {
      if ((int)param_3 < 8) {
        param_3 = 8;
      }
      *(uint *)(param_1 + 0x3c) = param_3;
      if (param_2 == 0) {
        uVar1 = FUN_0c9c1e90();
        *(undefined1 *)(param_1 + 0x81) = 1;
        *(undefined4 *)(param_1 + 0x38) = uVar1;
        return param_1;
      }
      goto LAB_0c4d6928;
    }
  }
  else {
    if ((cVar3 == '\0') || (param_2 == 0)) {
      uVar1 = FUN_0c9c1e90(param_3);
      uVar2 = 1;
      cVar3 = *(char *)(param_1 + 0x82);
      *(undefined4 *)(param_1 + 0x20) = uVar1;
      goto LAB_0c4d6940;
    }
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  param_2 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
LAB_0c4d6928:
  *(int *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x81) = 0;
  return param_1;
}


