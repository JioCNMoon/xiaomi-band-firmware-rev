// FUN_0c42659c @ 0xc42659c  (thumb)

void FUN_0c42659c(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c071170(0x11);
  func_0x0c4349c0(iVar2,0,0x11);
  *(undefined2 *)(iVar2 + 6) = 4;
  *(undefined2 *)(iVar2 + 10) = 0x301;
  *(undefined4 *)(iVar2 + 0xc) = 0xff000104;
  *(undefined1 *)(iVar2 + 0x10) = 0xff;
  pluginsInstalled(puRam200d513c,&UNK_0c3af3e5,&UNK_0c3af3e5,iVar2,1);
  for (iVar2 = *(int *)*puRam200d513c; iVar2 != 0; iVar2 = *(int *)(iVar2 + -4)) {
    iVar3 = 0;
    uVar1 = *(undefined2 *)(iVar2 + 0x28);
    while (iVar3 = FUN_0c32a860(iVar3,uVar1), iVar3 != 0) {
      if (*(char *)(iVar3 + 10) == -0x7f) {
        *(byte *)(iVar2 + 0x2f) = *(byte *)(iVar2 + 0x2f) | 0x20;
      }
    }
  }
  return;
}


