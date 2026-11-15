//  @ 0xc2fc01c  (thumb)

undefined4 FUN_0c2fc01c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(byte *)(iVar2 + 0x30) < 2) {
    *(undefined1 *)(iVar2 + 0x30) = 0;
    piVar5 = *(int **)(param_1 + 4);
    if ((char)piVar5[0xc] != '\0') {
      func_0x0c064b8a(0x2c6f025c,0xc1,0,(char)piVar5[0xc],param_4);
    }
    func_0x0c069dfc(0x200accf0);
    iVar4 = *piVar5;
    piVar3 = (int *)piVar5[1];
    iVar2 = iVar4;
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      iVar2 = iRam200d2818;
    }
    iRam200d2818 = iVar2;
    if (iVar4 == 0) {
      iVar4 = 0x200d2818;
    }
    *(int **)(iVar4 + 4) = piVar3;
    *piVar5 = 0;
    piVar5[1] = 0;
    while (iVar2 = func_0x0c064898(piVar5 + 0xf), iVar2 != 0) {
      func_0x0c0707a4();
    }
    func_0x0c4349c0(piVar5,0,0x44);
    if ((piVar5 < (int *)0x200b0d48) || ((int *)0x200b0e57 < piVar5)) {
      func_0x0c0707a4(piVar5);
      piVar3 = piRam200afb28;
      piVar5 = piRam200afb2c;
    }
    else {
      *piVar5 = 0;
      piVar1 = piRam200afb28;
      piVar5[1] = (int)piRam200afb2c;
      piVar3 = piVar5;
      if (piVar1 != (int *)0x0) {
        *piRam200afb2c = (int)piVar5;
        piVar3 = piRam200afb28;
      }
    }
    piRam200afb2c = piVar5;
    piRam200afb28 = piVar3;
    func_0x0c069e8c(0x200accf0);
  }
  else {
    *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) - 1;
  }
  return 0;
}


