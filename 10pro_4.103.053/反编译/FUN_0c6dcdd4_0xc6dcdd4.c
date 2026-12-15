// FUN_0c6dcdd4 @ 0xc6dcdd4  (thumb)

void FUN_0c6dcdd4(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc709f4,0x2cc6f468,0x2cdd2fcc,param_2);
  if ((param_2 == 1) && (cRam2010943a != '\0')) {
    iVar1 = norflash_calib_seq_pattern_valid_4();
    if ((iVar1 == 2) || (iVar1 = FUN_0c6e25b0(), iVar1 < 1)) {
      uRam20109439 = 2;
    }
    else {
      FUN_0c8da45c(0x2cc70a14,0x15);
      uRam20109439 = 1;
    }
    if (cRam20109438 == '\0') {
      piVar2 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc4a338,0x2cc4b7e4);
      if (piVar2 != (int *)0x0) {
        iVar1 = FUN_0c1ff808(piVar2,0x2cc4ae38);
        if ((iVar1 != 0) && (iVar1 = FUN_0c200248(), iVar1 != 0)) {
          if (piVar2 == (int *)0x0) {
            return;
          }
          do {
            iVar1 = piVar2[3];
            piVar4 = (int *)*piVar2;
            if (-1 < iVar1 << 0x17) {
              if (piVar2[2] != 0) {
                FUN_0c1feff0();
                iVar1 = piVar2[3];
                if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
              }
              if (piVar2[4] != 0) {
                (*pcRam200d2c80)();
                iVar1 = piVar2[3];
              }
            }
LAB_0c1ff01c:
            if ((-1 < iVar1 << 0x16) && (piVar2[10] != 0)) {
              (*pcRam200d2c80)();
            }
            (*pcRam200d2c80)(piVar2);
            piVar2 = piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        FUN_0c1feff0(piVar2);
      }
      iVar1 = FUN_0c6e25b0();
      if ((0 < iVar1) && (iVar1 = FUN_0c8a68b8(), iVar1 == 0)) {
        uStack_14 = 2;
        uVar5 = FUN_0ca4fa14();
        FUN_0c8fa7bc(8,&uStack_14,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_14,1);
        iVar1 = FUN_0c6e149c();
        if (iVar1 == 0) {
          uVar3 = 0xfa;
        }
        else {
          uVar3 = 0;
        }
        FUN_0c280bc0(0x20109440,0xc6dbfd9,uVar3,0,0,0);
      }
    }
  }
  return;
}


