// FUN_0c725e04 @ 0xc725e04  (thumb)

void FUN_0c725e04(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cc81284,0x2cc805e4,0x2cdd7a40,param_2);
  if (iRam2010bf34 == 0) {
    FUN_0c9012d4();
    iRam2010bf34 = FUN_0c985bc0();
    if (iRam2010bf34 == 0) goto LAB_0c725902;
  }
  if (iRam2010bf30 == 0) {
    iRam2010bf30 = FUN_0c98609c(iRam2010bf34,0x200de958);
  }
LAB_0c725902:
  if ((param_2 != 0) && (iRam200eb21c != 0)) {
    (**(code **)(iRam200eb21c + 0xb8))(0x2cc4ae1c,0x2cc73b40,0xc725845);
    piVar1 = (int *)FUN_0c20010c();
    if (piVar1 != (int *)0x0) {
      FUN_0c1ffa50(piVar1,0x2cbd4af0,1);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc4ae1c,0x2cc73be0,piVar1);
      if (piVar1 == (int *)0x0) {
        return;
      }
      do {
        iVar2 = piVar1[3];
        piVar3 = (int *)*piVar1;
        if (-1 < iVar2 << 0x17) {
          if (piVar1[2] != 0) {
            FUN_0c1feff0();
            iVar2 = piVar1[3];
            if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar1[4] != 0) {
            (*pcRam200d2c80)();
            iVar2 = piVar1[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
          (*pcRam200d2c80)();
        }
        (*pcRam200d2c80)(piVar1);
        piVar1 = piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while( true );
    }
  }
  return;
}


