//  @ 0xc199c24  (thumb)

void FUN_0c199c24(void)

{
  int *piVar1;
  int unaff_r4;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_r6;
  bool bVar5;
  
  piVar2 = *(int **)(unaff_r6 + 0x4c);
  do {
    if ((int *)(unaff_r6 + 0x50) == piVar2) {
      func_0x0c06b0e8(6,0x2c6750ac,0x2c674d55);
      if (*(byte *)(unaff_r4 + 0x20) < 2) {
        (**(code **)(**(int **)(unaff_r4 + 0x14) + 0x20))();
        (**(code **)(**(int **)(unaff_r4 + 0x14) + 0x24))();
      }
      if ((*(char *)(unaff_r4 + 0x20) == '\x02') &&
         (*(char *)((int)*(int **)(unaff_r4 + 0x14) + 0x4af) == '\x01')) {
        (**(code **)(**(int **)(unaff_r4 + 0x14) + 0x34))();
      }
      iVar3 = *(int *)(unaff_r4 + 0x14);
      func_0x0c4349c0(iVar3 + 0x58,0,0x50);
      func_0x0c4349c0(iVar3 + 0xa8,0,0xe8);
      func_0x0c4349c0(iVar3 + 400,0,0x98);
      func_0x0c4349c0(iVar3 + 0x3a8,0,0x98);
      func_0x0c4349c0(iVar3 + 0x440,0,0x58);
      (**(code **)(**(int **)(unaff_r4 + 0x14) + 0x30))();
      FUN_0c199ad8();
      return;
    }
    if (piVar2[5] != 0) {
      func_0x0c06b0e8(6,0x2c675064);
      if (*(char *)(piVar2[5] + 0x1c) == '\0') {
        func_0x0c06b0e8(6,0x2c67507d,0x2c674d55,*(undefined4 *)piVar2[4]);
        return;
      }
      func_0x0c06b0e8(6,0x2c675096);
    }
    piVar1 = (int *)piVar2[1];
    piVar4 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar2;
        piVar4 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  } while( true );
}


