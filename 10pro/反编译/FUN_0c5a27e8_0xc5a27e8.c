// FUN_0c5a27e8 @ 0xc5a27e8  (thumb)

void FUN_0c5a27e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iStack_14;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      iStack_14 = 0;
      iVar1 = FUN_0c5fc824(&iStack_14);
      if ((((iStack_14 == 0) || (iVar1 < 1)) ||
          (iVar1 = iStack_14 + iVar1 * 0x14, *(char *)(iVar1 + -0xb) == '\0')) ||
         (cVar3 = *(char *)(iVar1 + -10), cVar3 == '\0')) {
        func_0x0c4c7af8(*(undefined4 *)(param_1 + 0xc),uRam2011f8e4,0x2cb2de68);
        cVar3 = '\0';
      }
      else {
        func_0x0c4c7af8(*(undefined4 *)(param_1 + 0xc),uRam2011f8e4,0x2cb76660,cVar3);
      }
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cVar3);
      func_0x0c4c7af8(uVar4,1,uVar2);
      FUN_0c5fcef4(iStack_14);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe5c10);
      func_0x0c4c9490(iVar1,uVar2);
    }
    return;
  }
  return;
}


