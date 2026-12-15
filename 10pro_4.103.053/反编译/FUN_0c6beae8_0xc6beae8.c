// FUN_0c6beae8 @ 0xc6beae8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6beae8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,_FUN_0c6beb9c,0x2cbd1080,0x2cdd11f8,param_2);
  if ((0x2711 < param_2 - 1U) || (piVar1 = (int *)FUN_0c20010c(), piVar1 == (int *)0x0)) {
    return;
  }
  uVar5 = FUN_0ca9d318(param_2);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c1ffaf8((int)uVar5,uVar2,piVar1,_FUN_0c6beba4);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,_FUN_0c6beba4,piVar1);
  FUN_0c1ffaf8((int)uVar5,uVar2,piVar1,0x2cc6b4d8);
  FUN_0c1ffbe0(piVar1,0x2cc6b4ec,0x2cc2b9d0);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6b4d8,piVar1);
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


