// FUN_0c5e6e8c @ 0xc5e6e8c  (thumb)

void FUN_0c5e6e8c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  do {
    iVar2 = FUN_0c5df9d0(param_1);
LAB_0c5e6dda:
    isArray(*unaff_r4,iVar2);
    iVar2 = func_0x0c4c8f30();
    unaff_r4[1] = iVar2;
    PanelPmState(iVar2,0);
    func_0x0c4c8420(unaff_r4[1],0x130);
    iVar2 = unaff_r4[1];
    uVar1 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(iVar2,uVar1,0);
    func_0x0c4c9490(unaff_r4[1],unaff_r4[4]);
    func_0x0c4c90e0(unaff_r4[1],8,0);
    func_0x0c4c8898(unaff_r4[1],0x20,0);
    piVar3 = unaff_r4;
    if (unaff_r4[2] == 1) {
      FUN_0c408ce0(*unaff_r4,0);
      uVar1 = func_0x0c4c81e0(*unaff_r4,0);
      func_0x0c4c7eb8();
      func_0x0c4c8e30(uVar1,0);
      func_0x0c4c8628(uVar1,0x148,0x80);
      func_0x0c4c9188(uVar1,9,0);
      func_0x0c4c83f0(uVar1,&UNK_0c6a6235,7,0);
      func_0x0c4c8960(uVar1,1);
      iVar2 = *unaff_r4;
      *(undefined4 *)(iVar2 + 0x18) = uVar1;
      if ((*(char *)(unaff_r10 + 0x107) == '\0') && (*(char *)(unaff_r10 + 0x108) == '\0')) {
        func_0x0c4c8e30(iVar2,0x99);
        iVar2 = unaff_r4[1];
        uVar1 = FUN_0c125c38(0x2cbf96ec);
        func_0x0c4c9490(iVar2,uVar1);
        func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x18),1);
        FUN_0c130d20(6,0x2cbf9714,0x2cbf71b0,0x2cd431a8);
      }
    }
    while( true ) {
      while( true ) {
        while( true ) {
          unaff_r8 = unaff_r8 + 1;
          unaff_r4 = piVar3 + 9;
          if (unaff_r8 == 3) {
            return;
          }
          iVar2 = piVar3[0xb];
          if (iVar2 != 0) break;
          if (*(char *)(unaff_r10 + 0x104) != '\0') goto LAB_0c5e6d6a;
          FUN_0c130d20(4,0x2cbf9684,0x2cbf71b0,0x2cd431a8);
          piVar3 = unaff_r4;
        }
        if (iVar2 == 1) break;
        if ((iVar2 != 2) || (*(char *)(unaff_r10 + 0x105) != '\0')) goto LAB_0c5e6d6a;
        FUN_0c130d20(4,0x2cbf96c8,0x2cbf71b0,0x2cd431a8);
        piVar3 = unaff_r4;
      }
      if (*(char *)(unaff_r10 + 0x106) != '\0') break;
      FUN_0c130d20(6,0x2cbf96a4,0x2cbf71b0,0x2cd431a8);
      piVar3 = unaff_r4;
    }
LAB_0c5e6d6a:
    iVar2 = FUN_0c408514();
    *unaff_r4 = iVar2;
    func_0x0c4c8628(iVar2,0x148,0x70);
    *(undefined1 *)(unaff_r7 + 6) = 0x22;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    func_0x0c4c8cb8(*unaff_r4,*(undefined4 *)(unaff_r7 + 4),0);
    FUN_0c408560(*unaff_r4,0,piVar3[0xc],0);
    uVar1 = FUN_0c408c60(*unaff_r4);
    func_0x0c4c83f0();
    func_0x0c4c91b0(uVar1,4);
    iVar2 = piVar3[0xb];
    if (iVar2 == 1) {
      iVar2 = FUN_0c31ae94(piVar3[0xe],0);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      goto LAB_0c5e6dda;
    }
    if (iVar2 != 2) {
      if (iVar2 == 0) {
        iVar2 = FUN_0c31ae94(piVar3[0xe]);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = 0;
      }
      goto LAB_0c5e6dda;
    }
    param_1 = 0x20124059;
  } while( true );
}


