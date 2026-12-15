// FUN_0c692e3c @ 0xc692e3c  (thumb)

void FUN_0c692e3c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [80];
  
  FUN_0ca4ef40(6,0,0x2cc63074,0x2cc61a9c,0x2cdce790);
  piVar1 = (int *)func_0x0c596910(0x20);
  piRam201086cc = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc63090,0x2cc61a9c,0x2cdce790);
    return;
  }
  iVar2 = FUN_0c6904d0();
  piVar3 = piRam201086cc;
  piVar1[5] = iVar2;
  if (piVar3[5] == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc61a9c,0x2cdce790);
    if (piRam201086cc != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201086cc = (int *)0x0;
  }
  else {
    (**(code **)(piVar3[5] + 0x18))();
    piVar1 = piRam201086cc;
    iVar2 = FUN_0c89472c(param_2);
    piVar3 = piRam201086cc;
    *piVar1 = iVar2;
    if (*piVar3 == 0) {
      if (piVar3[5] != 0) {
        FUN_0c690514();
        piVar3 = piRam201086cc;
        piRam201086cc[5] = 0;
      }
      func_0x0c596b38(piVar3);
      piRam201086cc = (int *)0x0;
      FUN_0ca4ef40(3,0,0x2cc630ac,0x2cc61a9c,0x2cdce790);
      return;
    }
    FUN_0c895e30(*piVar3,1);
    FUN_0c895e70(*piRam201086cc,0x11);
    piVar3 = piRam201086cc;
    piVar1 = piRam201086cc + 5;
    *(undefined1 *)(piRam201086cc + 7) = 0;
    iVar2 = (**(code **)(*piVar1 + 0xc))(*piVar1,&UNK_0c693191,param_2,piVar3);
    piVar1 = piRam201086cc;
    piVar3[6] = iVar2;
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      FUN_0c895248();
      piVar1 = piRam201086cc + 5;
      piRam201086cc[1] = 0;
      FUN_0c691864(auStack_b8,*piVar1);
      piVar1 = piRam201086cc;
      iVar2 = FUN_0c894748(*piRam201086cc,auStack_b8);
      piVar3 = piRam201086cc;
      piVar1[3] = iVar2;
      if ((((piVar3 != (int *)0x0) &&
           (((piVar3[5] != 0 && ((int *)piVar3[6] != (int *)0x0)) && (*(int *)piVar3[6] != 0)))) &&
          (((iVar2 = func_0x0c595db0(), iVar2 != 0 && (*(char *)(iVar2 + 8) != '\0')) &&
           (*(int *)(iVar2 + 4) != 0)))) && (*(byte *)(*(int *)(iVar2 + 4) + 8) - 0xc < 0x30)) {
        FUN_0c690c64(auStack_68,piRam201086cc[5]);
        piVar1 = piRam201086cc;
        iVar2 = FUN_0c894748(*piRam201086cc,auStack_68);
        piVar1[1] = iVar2;
      }
      FUN_0c692e04(auStack_68);
      piVar1 = piRam201086cc;
      iVar2 = FUN_0c894748(*piRam201086cc,auStack_68);
      piVar3 = piRam201086cc;
      piVar1[2] = iVar2;
      piVar3[4] = piVar3[3];
      func_0x0c595e50(*piVar3,0xc69302d,0);
      FUN_0c899f04(*piRam201086cc,1);
      FUN_0c894cf0(*piRam201086cc);
      iVar2 = FUN_0c895424(*piRam201086cc);
      piVar1 = piRam201086cc;
      if (iVar2 != 0) {
        FUN_0c885e8c(iVar2,1);
        FUN_0c886488(iVar2,1);
        func_0x0c597290(iVar2,8,0xfffffffc,0);
        piVar1 = piRam201086cc;
      }
    }
    (**(code **)(piVar1[5] + 0x10))();
    *(undefined1 *)((int)piRam201086cc + 0x1d) = 1;
  }
  return;
}


