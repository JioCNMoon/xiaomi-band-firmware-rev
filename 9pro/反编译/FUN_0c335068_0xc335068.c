// FUN_0c335068 @ 0xc335068  (thumb)

void FUN_0c335068(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  char *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  
  *(uint *)(param_1 + 0x20) = param_4 | 1;
  piVar2 = (int *)*unaff_r8;
  *(undefined4 *)(*piVar2 + 0x24) = unaff_r6;
  FUN_0c30ebf8(*(undefined4 *)(*piVar2 + 0x10));
  *(undefined4 *)(*(int *)*unaff_r8 + 0x10) = unaff_r6;
  if (((*(uint *)(unaff_r4 + 0x20) & 0x80) == 0) && (*(char *)(unaff_r4 + 0x26) == -0x11)) {
    *(undefined1 *)(unaff_r4 + 0x26) = 0;
    if (*unaff_r5 == '\0') {
      iVar1 = FUN_0c330f34();
      if (iVar1 != 0) {
        if (*(int *)(unaff_r4 + 4) == 0) {
          FUN_0c332270();
        }
        else {
          FUN_0c334fb4();
        }
      }
    }
    else {
      FUN_0c332748();
    }
  }
  FUN_0c070790();
  return;
}


