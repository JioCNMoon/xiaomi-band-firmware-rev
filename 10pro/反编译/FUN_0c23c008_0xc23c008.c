// FUN_0c23c008 @ 0xc23c008  (thumb)

int FUN_0c23c008(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  char in_CY;
  
  if (in_CY != '\0') {
    param_2 = param_3;
  }
  *(int *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + param_2;
  *(int *)(unaff_r5 + 0x18) = param_3 - param_2;
  *(int *)(unaff_r5 + 0x10) = param_4 - param_2;
  if (param_3 - param_2 == 0) {
    if (param_4 - param_2 != 0) {
      *(undefined1 *)(unaff_r5 + 0xc) = 3;
      iVar3 = 0;
      goto LAB_0c23bfe0;
    }
    cVar1 = *(char *)(unaff_r5 + 0xc);
    iVar3 = 0;
  }
  else {
    cVar1 = *(char *)(unaff_r5 + 0xc);
    iVar3 = 0x17;
  }
  if (cVar1 == '\x04') {
    (*pcRam200c9aec)();
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    cVar1 = *(char *)(unaff_r5 + 0xc);
  }
  if (cVar1 != '\0') {
    iVar2 = FUN_0c2315a4();
    if (iVar2 != 0) {
      if (iVar3 == 0) {
        if (*(int *)(unaff_r5 + 0x2c) == 0) {
          FUN_0c23f74c();
        }
        else {
          FUN_0c23f74c();
        }
        iVar3 = 0x3d;
      }
      else {
        iVar3 = 0x17;
      }
    }
    *(undefined1 *)(unaff_r5 + 0xc) = 0;
  }
LAB_0c23bfe0:
  (*pcRam200c9aec)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return iVar3;
  }
  return iVar3;
}


