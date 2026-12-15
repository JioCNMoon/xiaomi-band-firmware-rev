// FUN_0c733f48 @ 0xc733f48  (thumb)

void FUN_0c733f48(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_r3;
  int *piVar5;
  bool bVar6;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc445c8,0x2cc648ac,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  uVar2 = FUN_0c1ff808(uVar1,0x2cc648c8);
  iVar3 = FUN_0c200264();
  if (iVar3 == 0) {
    bVar6 = true;
  }
  else {
    iVar3 = FUN_0c200248(uVar2);
    bVar6 = iVar3 == 0;
  }
  FUN_0c1feff0(uVar1);
  piVar4 = (int *)FUN_0c20010c();
  FUN_0c1ffa50(piVar4,0x2cc648c8,bVar6);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc445c8,0x2cc648ac,piVar4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar4[3];
    piVar5 = (int *)*piVar4;
    if (-1 < iVar3 << 0x17) {
      if (piVar4[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar4[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar4[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar4[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar4[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar4);
    piVar4 = piVar5;
    if (piVar5 == (int *)0x0) {
      return;
    }
  } while( true );
}


