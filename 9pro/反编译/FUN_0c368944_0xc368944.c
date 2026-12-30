// FUN_0c368944 @ 0xc368944  (thumb)

void FUN_0c368944(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
LAB_0c368948:
  if (unaff_r6 == *(undefined4 **)(unaff_r7 + 0x10)) {
    FUN_0c187518(unaff_r7 + 0xc);
    return;
  }
  uVar2 = *unaff_r6;
  unaff_r6 = unaff_r6 + 1;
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
      FUN_0c36e0ac(iVar1);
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


