// FUN_0c368960 @ 0xc368960  (thumb)

void FUN_0c368960(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  do {
    uVar2 = *param_3;
    param_3 = unaff_r6 + 1;
    switch(uVar2) {
    case 0:
      pcVar3 = *(code **)(*unaff_r4 + 0x1c);
      goto code_r0x0c368974;
    case 1:
      iVar1 = (**(code **)(*unaff_r4 + 0x28))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*unaff_r4 + 0x28))();
        if (*(char *)(iVar1 + 0x5c) == '\0') {
          FUN_0c36e0ac();
          *(undefined1 *)(iVar1 + 0x5c) = 1;
        }
        FUN_0c36e0ac(iVar1);
      }
      (**(code **)(*unaff_r4 + 0x30))();
      break;
    case 2:
    case 3:
      pcVar3 = *(code **)(*unaff_r4 + 0x14);
code_r0x0c368974:
      (*pcVar3)();
    }
    unaff_r6 = param_3;
    if (param_3 == *(undefined4 **)(unaff_r7 + 0x10)) {
      FUN_0c187518(unaff_r7 + 0xc);
      return;
    }
  } while( true );
}


