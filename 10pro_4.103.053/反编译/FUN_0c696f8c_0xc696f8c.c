// FUN_0c696f8c @ 0xc696f8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int * FUN_0c696f8c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c8fcc64(5,0);
  if (iVar2 != 0) {
    iVar2 = func_0x0c596e18(0x2011906e,0,0x80,0x2011906e,unaff_r4,unaff_r5,unaff_r7,in_lr);
    *(undefined2 *)(iVar2 + -2) = 5;
    FUN_0c8f7474(0x20,0x2011906c,0);
    return (int *)0x1;
  }
  piVar3 = (int *)FUN_0c20010c();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc64564,0x2cc63b64,0x2cdced78);
    return piVar3;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc445c8,0x2cc64580,piVar3);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64598,0x2cc63b64,0x2cdced78);
  }
  if (piVar3 == (int *)0x0) {
    return piVar3;
  }
  do {
    iVar2 = piVar3[3];
    piVar4 = (int *)*piVar3;
    if (-1 < iVar2 << 0x17) {
      if (piVar3[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar3[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar3[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar3[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar3[10] != 0)) {
      (*pcRam200d2c80)();
    }
    piVar1 = (int *)(*pcRam200d2c80)(piVar3);
    piVar3 = piVar4;
    if (piVar4 == (int *)0x0) {
      return piVar1;
    }
  } while( true );
}


