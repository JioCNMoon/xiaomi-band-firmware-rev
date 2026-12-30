// FUN_0c186cc0 @ 0xc186cc0  (thumb)

void FUN_0c186cc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_r3;
  int *piVar3;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  int unaff_r6;
  char *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  bool bVar5;
  
  do {
    puVar2 = in_r3;
    if (puVar2 == (undefined4 *)0x0) {
      while( true ) {
        if (unaff_r5 == unaff_r9) {
          return;
        }
        piVar3 = (int *)unaff_r5[4];
        if (piVar3 != (int *)0x0) {
          if (*unaff_r8 == '\x06') {
            if ((char)piVar3[3] == '\0') {
              *(int **)(unaff_r6 + 100) = piVar3;
              (**(code **)(*piVar3 + 8))(piVar3);
              *(undefined4 *)(unaff_r6 + 100) = 0;
            }
          }
          else {
            iVar1 = (**(code **)(*piVar3 + 0x28))(piVar3);
            if (iVar1 != 0) {
              *(int **)(unaff_r6 + 100) = piVar3;
              (**(code **)(*piVar3 + 0x24))(piVar3);
              *(undefined4 *)(unaff_r6 + 100) = unaff_r10;
            }
          }
        }
        puVar2 = (undefined4 *)unaff_r5[1];
        puVar4 = unaff_r5;
        if (puVar2 != (undefined4 *)0x0) break;
        do {
          unaff_r5 = (undefined4 *)puVar4[2];
          bVar5 = puVar4 != (undefined4 *)*unaff_r5;
          puVar4 = unaff_r5;
        } while (bVar5);
      }
    }
    in_r3 = (undefined4 *)*puVar2;
    unaff_r5 = puVar2;
  } while( true );
}


