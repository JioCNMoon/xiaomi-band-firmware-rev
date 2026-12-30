// FUN_0c2745f0 @ 0xc2745f0  (thumb)

undefined4 FUN_0c2745f0(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  uRam201037a4 = param_4;
  if ((*param_1 < 10) || (piVar3 = *(int **)(param_1 + 100), *(int **)(param_1 + 100) == (int *)0x0)
     ) {
    piVar3 = (int *)0x2ccf7e94;
    iVar2 = 0x2cb472ec;
    piVar5 = (int *)0x201036f8;
    do {
      while ((*(uint *)(param_1 + 0x10) & piVar3[2]) == 0) {
        piVar3 = piVar3 + 3;
        iVar2 = *piVar3;
        if (iVar2 == 0) goto LAB_0c274614;
      }
      piVar4 = piVar5 + 1;
      *piVar5 = iVar2;
      piVar3 = piVar3 + 3;
      iVar2 = *piVar3;
      piVar5 = piVar4;
    } while (iVar2 != 0);
LAB_0c274614:
    *piVar5 = 0;
    piVar3 = piRam200c9c8c;
  }
  piRam200c9c8c = piVar3;
  iVar2 = *piRam200c9c8c;
  piVar3 = piRam200c9c8c;
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = 0x2cb472ec;
    piVar5 = (int *)0x2ccf7e94;
    while (iVar2 = FUN_0c2611c0(iVar1,iVar2), iVar2 == 0) {
      piVar5 = piVar5 + 3;
      iVar1 = *piVar5;
      if (iVar1 == 0) goto LAB_0c274644;
      iVar2 = *piVar3;
    }
    if ((undefined1 *)piVar5[1] != (undefined1 *)0x0) {
      *(undefined1 *)piVar5[1] = 1;
    }
LAB_0c274644:
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
  } while( true );
}


