// FUN_0c6b7acc @ 0xc6b7acc  (thumb)

void FUN_0c6b7acc(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    piVar2 = (int *)FUN_0c20010c();
    if (piVar2 != (int *)0x0) {
      FUN_0c1ffbe0(piVar2,0x2cc95418,*piVar1);
      FUN_0ca4ef40(6,0,0x2cc69edc,0x2cc68e54,0x2cdd0ba8,*piVar1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc69f0c,piVar2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      do {
        iVar3 = piVar2[3];
        piVar1 = (int *)*piVar2;
        if (-1 < iVar3 << 0x17) {
          if (piVar2[2] != 0) {
            FUN_0c1feff0();
            iVar3 = piVar2[3];
            if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar2[4] != 0) {
            (*pcRam200d2c80)();
            iVar3 = piVar2[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar3 << 0x16) && (piVar2[10] != 0)) {
          (*pcRam200d2c80)();
        }
        (*pcRam200d2c80)(piVar2);
        piVar2 = piVar1;
        if (piVar1 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc69eac,0x2cc68e54,0x2cdd0ba8);
  }
  return;
}


