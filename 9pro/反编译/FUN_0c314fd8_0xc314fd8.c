// FUN_0c314fd8 @ 0xc314fd8  (thumb)

void FUN_0c314fd8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)*puRam200d4e84;
    if ((iVar3 != 0) && (iVar2 = write_wdata_citylist(iVar3,*param_3), iVar2 != 0)) {
      cVar1 = *(char *)(iVar2 + 0x2b);
      if (cVar1 != '\0') {
        if ((*(char *)(param_3 + 1) == '\0') || (*(char *)(iVar2 + 0x2d) == '\x02')) {
          *(char *)(iVar2 + 0x2d) = *(char *)(param_3 + 1);
        }
        if ((param_3[2] == -0x7ee8fbf6) || (cVar1 == '\x01')) {
          iVar3 = FUN_0c314f4c(iVar3,iVar2,*param_3);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0x2b) = 0;
          }
        }
        else {
          *(char *)(iVar2 + 0x2b) = cVar1 + -1;
        }
      }
    }
  }
  FUN_0c070790(*param_3);
  FUN_0c070790(param_3);
  return;
}


