// FUN_0c8fbff8 @ 0xc8fbff8  (thumb)

void FUN_0c8fbff8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4b9b8,0x2cc68270,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc682a0);
    iVar3 = FUN_0c200298();
    if (iVar3 == 0) {
      FUN_0c1feff0(iVar1);
    }
    else {
      fVar5 = (float)FUN_0ca9d9fc(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
      FUN_0c1feff0(iVar1);
      if (0.0 < fVar5) {
        uVar6 = FPToFixed(fVar5,0x20,0x20,8,0,3);
        iVar1 = (int)(256.0 / fVar5);
        goto LAB_0c8fc038;
      }
    }
  }
  uVar6 = 0x100;
  iVar1 = 0x100;
LAB_0c8fc038:
  *(int *)(param_2 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 8) = uVar6;
  piVar4 = (int *)FUN_0c20010c();
  if (piVar4 == (int *)0x0) {
    return;
  }
  FUN_0c1ffa50(piVar4,0x2cbd508c,1);
  FUN_0c1ffa50(piVar4,0x2cc683e4,1);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc68270,piVar4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    iVar1 = piVar4[3];
    piVar7 = (int *)*piVar4;
    if (-1 < iVar1 << 0x17) {
      if (piVar4[2] != 0) {
        FUN_0c1feff0();
        iVar1 = piVar4[3];
        if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar4[4] != 0) {
        (*pcRam200d2c80)();
        iVar1 = piVar4[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar1 << 0x16) && (piVar4[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar4);
    piVar4 = piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
  } while( true );
}


