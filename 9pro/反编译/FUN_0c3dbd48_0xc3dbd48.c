// FUN_0c3dbd48 @ 0xc3dbd48  (thumb)

void FUN_0c3dbd48(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(byte *)(param_2 + 2) & 0x7f) == uRam200adbd4) {
    FUN_0c3dbcd8();
  }
  else if ((*(byte *)(param_2 + 2) & 0x7f) == uRam200adbd0) {
    iVar1 = *(int *)(*param_2 + 0x58);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 0x1c) == '\x01')) &&
       (iVar1 = *(int *)(*param_2 + 0x28), iVar1 != 0)) {
      if (*(char *)(iVar1 + 0x45) != '\0') {
        FUN_0c4744fc(&UNK_0c441c0d,iVar1,uRam200adbd0,*(char *)(iVar1 + 0x45),param_4);
        *(undefined1 *)(iVar1 + 0x45) = 0;
      }
      FUN_0c3c1390(iVar1);
    }
  }
  else {
    FUN_0c1c098c(0x2c759334);
  }
  return;
}


