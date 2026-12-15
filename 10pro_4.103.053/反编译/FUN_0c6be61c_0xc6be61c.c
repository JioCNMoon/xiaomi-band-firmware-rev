// FUN_0c6be61c @ 0xc6be61c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6be654: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6be658) */

void FUN_0c6be61c(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x1c))();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6b4b8,0x2cbd1080,0x2cdd1184);
    return;
  }
  switch(*(char *)(iVar1 + 1)) {
  case '\x10':
  case '\x15':
    bVar3 = *(char *)(iVar1 + 1) == '\x10';
    break;
  case '\x11':
    piVar2 = (int *)FUN_0c20010c();
    uVar5 = 3;
    goto joined_r0x0c6be6bc;
  case '\x12':
    piVar2 = (int *)FUN_0c20010c();
    uVar5 = 0xe;
joined_r0x0c6be6bc:
    if (piVar2 == (int *)0x0) {
      return;
    }
    uVar5 = FUN_0ca9d318(uVar5);
    FUN_0c1ffaf8(uVar5,piVar2,0x2cc6b4d8);
    FUN_0c1ffbe0(piVar2,0x2cc6b4ec,0x2cc6b4e8);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6b4d8,piVar2);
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
  default:
    bVar3 = false;
  }
  (*(code *)0x1c065829)(param_1 + 0x308,bVar3);
  return;
}


