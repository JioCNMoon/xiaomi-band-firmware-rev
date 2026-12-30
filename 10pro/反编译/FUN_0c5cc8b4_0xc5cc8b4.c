// FUN_0c5cc8b4 @ 0xc5cc8b4  (thumb)

void FUN_0c5cc8b4(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *unaff_r4;
  int unaff_r7;
  
  FUN_0c130d20();
  cVar2 = cRam20121555;
  if (cRam20121555 == '\0') {
    iVar3 = FUN_0c3fe560();
    if (iVar3 == 2) {
      FUN_0c130d20(7,0x2cbf3cb4);
    }
    else {
      if (*unaff_r4 != '\x01') {
        FUN_0c130d20(7,0x2cbf3cd0,*unaff_r4);
        return;
      }
      if (*(char *)(*(int *)(unaff_r4 + 0x18) + 4) == '\x04') {
        FUN_0c130d20(7,0x2cbf3cf4);
        FUN_0c5cc6b0();
        piVar1 = piRam20121f08;
        cRam200dd050 = cVar2;
        *(undefined1 *)(unaff_r7 + 4) = 1;
      }
      else {
        if (*(char *)(*(int *)(unaff_r4 + 0x18) + 4) != '\x05') {
          return;
        }
        FUN_0c130d20(7,0x2cbf3d10);
        if (iRam20121fa4 != 0) {
          FUN_0c5cc75c();
        }
        piVar1 = piRam20121f08;
        cRam200dd050 = '\x01';
        *(undefined1 *)(unaff_r7 + 4) = 0;
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x20))(piVar1,unaff_r7 + 4);
      }
    }
  }
  return;
}


