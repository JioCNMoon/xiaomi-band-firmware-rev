// FUN_0c274330 @ 0xc274330  (thumb)

void FUN_0c274330(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *piRam200c9c8c;
  piVar1 = piRam200c9c8c;
  do {
    if (iVar3 == 0) {
LAB_0c27435c:
      uVar2 = FUN_0c26a17c();
      FUN_0c254e74(0x2cb49b2c,uVar2);
      FUN_0c254e74(0x2cb49b58,0x2cb49b48);
      if (*piRam200c9c98 != 0) {
        FUN_0c254e74(0x2cb49b6c);
        iVar3 = *piRam200c9c98;
        piVar1 = piRam200c9c98;
        while (iVar3 != 0) {
          iVar3 = FUN_0c261220(iVar3,0x2cb49b78,4);
          if ((iVar3 == 0) || (*(char *)(*piVar1 + 4) == '\0')) {
            FUN_0c254e74(0x2cb4c0ac);
          }
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
        FUN_0c12ab30(0x2cb31d9c);
      }
      if (*piRam200c9c8c != 0) {
        FUN_0c254e74(0x2cb49b80);
        iVar3 = *piRam200c9c8c;
        piVar1 = piRam200c9c8c;
        while (iVar3 != 0) {
          FUN_0c254e74(0x2cb4c0ac);
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
        FUN_0c12ab30(0x2cb31d9c);
      }
      iVar3 = func_0x0c4c9518(0x2cb472d8,*(undefined4 *)(iRam201037a8 + 4));
      if (iVar3 == 0) {
        return;
      }
      FUN_0c254e74(0x2cb49b8c);
      return;
    }
    iVar3 = FUN_0c2611c0(0x2cb60994);
    if (iVar3 != 0) {
      FUN_0c254ea8(uRam20103a50,0x2cb49be0);
      goto LAB_0c27435c;
    }
    piVar1 = piVar1 + 1;
    iVar3 = *piVar1;
  } while( true );
}


