// FUN_0c1a6374 @ 0xc1a6374  (thumb)

int FUN_0c1a6374(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  
  do {
    if (((*(char *)(*unaff_r4 + 5) == '\x01') && (*(char *)(unaff_r4[0x10] + 9) == '\x01')) &&
       (iVar2 = FUN_0c1a2eb4(), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = FUN_0c1a5424();
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = (int *)*unaff_r4;
    if ((char)piVar3[1] == '\0') {
      if (unaff_r4[1] == 0) {
        unaff_r4[1] = 1;
        if (((char)piVar3[1] == '\x01') && (*piVar3 == 0x3030303)) goto LAB_0c1a63f2;
      }
      else {
        if (unaff_r4[1] == 1) {
          iVar2 = FUN_0c1a1a24();
          piVar3 = (int *)*unaff_r4;
          cVar1 = (char)piVar3[1];
        }
        else {
          iVar2 = FUN_0c1a84a0();
          piVar3 = (int *)*unaff_r4;
          cVar1 = (char)piVar3[1];
        }
        if ((cVar1 == '\x01') && (*piVar3 == 0x3030303)) {
LAB_0c1a63f2:
          iVar2 = FUN_0c1a97ec();
        }
        if (iVar2 != 0) goto LAB_0c1a6390;
      }
      iVar2 = unaff_r4[1];
    }
    else {
      if (((char)piVar3[1] == '\x01') && (*piVar3 == 0x3030303)) goto LAB_0c1a63f2;
      iVar2 = -0x7100;
LAB_0c1a6390:
      if ((char)unaff_r4[0x2d] == '\0') {
        return iVar2;
      }
      iVar2 = FUN_0c1a5424();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = unaff_r4[1];
    }
    if (iVar2 == 0x1c) {
      return 0;
    }
    if ((*unaff_r4 == 0) || (unaff_r4[0x10] == 0)) {
      return -0x7100;
    }
    iVar2 = FUN_0c1a28c4();
    if (iVar2 != 0) {
      return iVar2;
    }
  } while( true );
}


