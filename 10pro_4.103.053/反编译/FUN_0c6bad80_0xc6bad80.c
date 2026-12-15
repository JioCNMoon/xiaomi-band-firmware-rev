// FUN_0c6bad80 @ 0xc6bad80  (thumb)

void FUN_0c6bad80(char *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (((byte)param_1[0x30] & 0x1c) == 8) {
    if (-1 < (int)((uint)(byte)param_1[0x30] << 0x1a)) {
      return;
    }
    if (*param_1 == '\x02') {
      piVar1 = (int *)FUN_0c20010c();
      goto LAB_0c6bae1a;
    }
    if ((param_1[1] != '\x10') && (param_1[1] != '\x15')) {
      return;
    }
    piVar1 = (int *)FUN_0c20010c();
    FUN_0c1ffaf8(0,piVar1,0x2cc6a968);
  }
  else {
    if (*param_1 == '\x02') {
      piVar1 = (int *)FUN_0c20010c();
LAB_0c6bae1a:
      FUN_0c1ffaf8(0,piVar1,0x2cc6a944);
      uVar2 = 0x2cc6a954;
      goto code_r0x0c1feff0;
    }
    if ((param_1[1] != '\x10') && (param_1[1] != '\x15')) {
      return;
    }
    piVar1 = (int *)FUN_0c20010c();
    FUN_0c1ffaf8(0,piVar1,0x2cc6a968);
  }
  FUN_0c1ffaf8(0,piVar1,0x2cc6a978);
  uVar2 = 0x2cc6a98c;
code_r0x0c1feff0:
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,uVar2,piVar1);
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


