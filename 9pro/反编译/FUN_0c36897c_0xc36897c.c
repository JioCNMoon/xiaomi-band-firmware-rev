// FUN_0c36897c @ 0xc36897c  (thumb)

void FUN_0c36897c(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
code_r0x0c36897c:
  iVar1 = (**(code **)(in_r3 + 0x28))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*unaff_r4 + 0x28))();
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      FUN_0c36e0ac();
      *(undefined1 *)(iVar1 + 0x5c) = 1;
    }
    FUN_0c36e0ac(iVar1);
  }
  (**(code **)(*unaff_r4 + 0x30))();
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
    goto code_r0x0c36897a;
  case 2:
  case 3:
    pcVar3 = *(code **)(*unaff_r4 + 0x14);
    break;
  default:
    goto LAB_0c368948;
  }
  (*pcVar3)();
  goto LAB_0c368948;
code_r0x0c36897a:
  in_r3 = *unaff_r4;
  goto code_r0x0c36897c;
}


