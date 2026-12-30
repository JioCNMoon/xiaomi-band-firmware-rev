// FUN_0c368928 @ 0xc368928  (thumb)

void FUN_0c368928(void)

{
  int iVar1;
  int in_r3;
  undefined4 uVar2;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  int unaff_r7;
  
  iVar1 = unaff_r4[0x6d];
  unaff_r4[0x6c] = in_r3;
  unaff_r4[0x6d] = in_r3;
  *(int *)(unaff_r7 + 0x14) = iVar1;
  FUN_0c094f70();
  puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c368948:
  if (puVar4 == *(undefined4 **)(unaff_r7 + 0x10)) {
    FUN_0c187518(unaff_r7 + 0xc);
    return;
  }
  uVar2 = *puVar4;
  puVar4 = puVar4 + 1;
  switch(uVar2) {
  case 0:
    pcVar3 = *(code **)(*unaff_r4 + 0x1c);
    break;
  case 1:
    iVar1 = (**(code **)(*unaff_r4 + 0x28))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*unaff_r4 + 0x28))();
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        FUN_0c36e0ac(iVar1,0x2c7117e1);
        *(undefined1 *)(iVar1 + 0x5c) = 1;
      }
      FUN_0c36e0ac(iVar1,0x2c7124d4);
    }
    (**(code **)(*unaff_r4 + 0x30))();
    goto LAB_0c368948;
  case 2:
  case 3:
    pcVar3 = *(code **)(*unaff_r4 + 0x14);
    break;
  default:
    goto LAB_0c368948;
  }
  (*pcVar3)();
  goto LAB_0c368948;
}


