// FUN_0c535cb0 @ 0xc535cb0  (thumb)

void FUN_0c535cb0(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar3;
  
  do {
    iVar1 = FUN_0c9a3914(*unaff_r8,unaff_r4);
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0x24) + 8;
      if ((*(int *)(iVar1 + 0x24) != 0) && (iVar1 = func_0x0c4c9518(iVar3), iVar1 == 0)) {
        iVar1 = *unaff_r8;
        if (iVar1 != 0) {
          iVar1 = FUN_0c9a13cc();
          iVar2 = FUN_0c9a131c(*unaff_r8);
          if ((((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0x24) != 0)) &&
             (iVar1 = func_0x0c4c86e0(iVar1,0), iVar1 != 0)) {
            func_0x0c4c9420(iVar1,0,0);
          }
          iVar1 = *unaff_r8;
        }
        func_0x0c4c8960(iVar1,0x10);
        FUN_0c9a31d0(*unaff_r8,unaff_r4,0);
        if (cRam20119aac == '\0') {
          FUN_0c12a8bc(0x20119ab0,0x40,0x2cb417c4,iVar3);
          func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
          *(undefined2 *)(unaff_r7 + 10) = 0x10;
          *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca461f1;
          *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca4621d;
          (*pcRam200eb6f4)(unaff_r7 + 4);
          return;
        }
        goto LAB_0c535cd6;
      }
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r9 == unaff_r4) {
LAB_0c535cd6:
      func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x20001;
      (*pcRam200eb6e0)(unaff_r7 + 4);
      return;
    }
  } while( true );
}


