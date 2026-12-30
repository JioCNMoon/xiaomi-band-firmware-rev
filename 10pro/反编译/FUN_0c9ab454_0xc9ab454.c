// FUN_0c9ab454 @ 0xc9ab454  (thumb)

void FUN_0c9ab454(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *param_1;
  iVar2 = func_0x0ca01398(0x2013ed74);
  if (iVar2 != 0) {
    return;
  }
  puVar3 = (undefined4 *)func_0x0ca00c98(0x2013ed74);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if (iVar5 == puVar3[1]) break;
    puVar3 = (undefined4 *)func_0x0ca00fb8(0x2013ed74);
  }
  piVar6 = (int *)*puVar3;
  piVar4 = piVar6;
  if (piVar6 == (int *)0x0) {
    return;
  }
  do {
    if ((code *)piVar4[0xd] != (code *)0x0) {
      (*(code *)piVar4[0xd])(piVar6,0x16,0);
      break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
  FUN_0c9ab314(piVar6,iVar5,0);
  if ((char)piVar6[10] == '\x04') {
    FUN_0c9e1fcc(6,*(undefined2 *)((int)piVar6 + 0x16),(short)piVar6[5]);
    iVar2 = piVar6[0xc];
    piVar4 = piVar6;
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2ccac034,0x2ccabec8,0x2cdbb380);
    }
    else {
      do {
        if ((code *)piVar4[0x19] != (code *)0x0) {
          (*(code *)piVar4[0x19])(piVar6);
          iVar2 = piVar6[0xc];
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      func_0x0ca008e8(iVar2);
      piVar6[0xc] = 0;
      FUN_0c130d20(6,0x2ccac010,0x2ccabec8,0x2cdbb380,iVar2,*(undefined2 *)((int)piVar6 + 0x16),
                   (short)piVar6[5]);
    }
  }
  iVar2 = (int)cRam2013ee2c;
  piVar4 = (int *)(iVar2 * 4 + 0x2013ee30);
  bVar1 = false;
  while (0 < iVar2) {
    while( true ) {
      piVar4 = piVar4 + -1;
      iVar5 = *piVar4;
      bVar1 = true;
      *piVar4 = 0;
      iVar2 = (int)(char)((char)iVar2 + -1);
      if (iVar5 != 0) break;
      if (iVar2 == 0) goto LAB_0c9ab4e6;
    }
  }
  if (bVar1) {
LAB_0c9ab4e6:
    cRam2013ee2c = (char)iVar2;
  }
  FUN_0c130d20(6,0x2ccac2ec,0x2ccabec8,0x2cdbb25c);
  return;
}


