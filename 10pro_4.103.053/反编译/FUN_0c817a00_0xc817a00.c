// FUN_0c817a00 @ 0xc817a00  (thumb)

void FUN_0c817a00(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_0c1ffa50(piVar1,0x2cbc9800,param_2);
  uVar2 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x468));
  FUN_0c1ffaf8(uVar2,piVar1,0x2cbbe528);
  uVar2 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x46c));
  FUN_0c1ffaf8(uVar2,piVar1,0x2cc5ca4c);
  uVar2 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0x470));
  FUN_0c1ffaf8(uVar2,piVar1,0x2cc48fd4);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc481c8,0x2cbc9800,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar1[3];
    piVar4 = (int *)*piVar1;
    if (-1 < iVar3 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar1[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


