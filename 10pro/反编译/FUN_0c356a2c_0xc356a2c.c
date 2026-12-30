// FUN_0c356a2c @ 0xc356a2c  (thumb)

void FUN_0c356a2c(int param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int unaff_r7;
  undefined1 uVar2;
  
  if (*(int *)(unaff_r7 + 0x20) < 0x9eb11) {
    if (*(int *)(unaff_r7 + 0x20) < 450000) {
      uVar1 = *(ushort *)(param_2 + 6);
      if (uVar1 < 5) {
        if (uVar1 != 0) {
          *(ushort *)(param_2 + 6) = uVar1 - 1;
        }
      }
      else {
        *(ushort *)(param_2 + 6) = uVar1 - 5;
      }
    }
  }
  else if (*(ushort *)(param_2 + 6) < 0xdc) {
    *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) + 5;
  }
  if (*(char *)(param_1 + 0xad) != '\0') {
    if (*(int *)(unaff_r7 + 0x24) < 0x9eb11) {
      if (*(int *)(unaff_r7 + 0x24) < 450000) {
        uVar1 = *(ushort *)(param_2 + 8);
        if (uVar1 < 5) {
          if (uVar1 != 0) {
            *(ushort *)(param_2 + 8) = uVar1 - 1;
          }
        }
        else {
          *(ushort *)(param_2 + 8) = uVar1 - 5;
        }
      }
    }
    else if (*(ushort *)(param_2 + 8) < 0xdc) {
      *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) + 5;
    }
  }
  if ((((*(char *)(param_1 + 0x35) == '\0') ||
       ((param_4 - 450000U < 0x30d41 && (*(int *)(unaff_r7 + 0x1c) - 450000U < 0x30d41)))) &&
      ((*(char *)(param_1 + 0x71) == '\0' || (*(int *)(unaff_r7 + 0x20) - 450000U < 0x30d41)))) &&
     ((*(char *)(param_1 + 0xad) == '\0' || (*(int *)(unaff_r7 + 0x24) - 450000U < 0x30d41)))) {
    uVar2 = 4;
  }
  else if ((((*(ushort *)(param_2 + 2) < 0xdc) && (*(ushort *)(param_2 + 4) < 0xdc)) &&
           (*(ushort *)(param_2 + 6) < 0xdc)) &&
          ((*(ushort *)(param_2 + 8) < 0xdc && (*(ushort *)(param_2 + 10) < 0xdc)))) {
    uVar2 = 3;
  }
  else {
    uVar2 = 5;
  }
  param_2[0x35] = uVar2;
  *param_2 = 2;
  breath_tag(param_2);
  return;
}


