// FUN_0c335040 @ 0xc335040  (thumb)

void FUN_0c335040(undefined4 param_1,int param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 == 7) && (param_3[4] == '\0')) {
    *param_3 = '\x01';
  }
  iVar2 = FUN_0c330edc(*(undefined2 *)(param_3 + 2));
  if (iVar2 != 0) {
    if (*param_3 == '\0') {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 1;
      piVar1 = piRam200d5350;
      *(undefined4 *)(*piRam200d5350 + 0x24) = 0;
      FUN_0c30ebf8(*(undefined4 *)(*piVar1 + 0x10));
      *(undefined4 *)(*piRam200d5350 + 0x10) = 0;
    }
    if (((*(uint *)(iVar2 + 0x20) & 0x80) == 0) && (*(char *)(iVar2 + 0x26) == -0x11)) {
      *(undefined1 *)(iVar2 + 0x26) = 0;
      if (*param_3 == '\0') {
        iVar3 = FUN_0c330f34();
        if (iVar3 != 0) {
          if (*(int *)(iVar2 + 4) == 0) {
            FUN_0c332270();
          }
          else {
            FUN_0c334fb4();
          }
        }
      }
      else {
        FUN_0c332748(iVar2);
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


