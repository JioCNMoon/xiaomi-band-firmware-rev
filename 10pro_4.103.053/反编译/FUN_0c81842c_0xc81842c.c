// FUN_0c81842c @ 0xc81842c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f8e64) */
/* WARNING: Removing unreachable block (ram,0x0c8f8fd4) */
/* WARNING: Removing unreachable block (ram,0x0c8f8e78) */
/* WARNING: Removing unreachable block (ram,0x0c8f8fa0) */
/* WARNING: Removing unreachable block (ram,0x0c8f8e86) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f6a) */
/* WARNING: Removing unreachable block (ram,0x0c8f8e90) */
/* WARNING: Removing unreachable block (ram,0x0c8f8fba) */
/* WARNING: Removing unreachable block (ram,0x0c8f8e9c) */
/* WARNING: Removing unreachable block (ram,0x0c8f8ea0) */
/* WARNING: Removing unreachable block (ram,0x0c8f8fe6) */
/* WARNING: Removing unreachable block (ram,0x0c8f8ef2) */
/* WARNING: Removing unreachable block (ram,0x0c8f8efe) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f0c) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f0e) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f20) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f22) */
/* WARNING: Removing unreachable block (ram,0x0c8f8ff8) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f7a) */
/* WARNING: Removing unreachable block (ram,0x0c8f927c) */
/* WARNING: Removing unreachable block (ram,0x0c85f75c) */
/* WARNING: Removing unreachable block (ram,0x0c85f79e) */
/* WARNING: Removing unreachable block (ram,0x0c85f7a8) */
/* WARNING: Removing unreachable block (ram,0x0c8f91ca) */
/* WARNING: Removing unreachable block (ram,0x0c8f9244) */
/* WARNING: Removing unreachable block (ram,0x0c8f91d2) */
/* WARNING: Removing unreachable block (ram,0x0c8f91d6) */
/* WARNING: Removing unreachable block (ram,0x0c8f92a0) */
/* WARNING: Removing unreachable block (ram,0x0c8f91de) */
/* WARNING: Removing unreachable block (ram,0x0c85fb94) */
/* WARNING: Removing unreachable block (ram,0x0c85fbf2) */
/* WARNING: Removing unreachable block (ram,0x0c85fc48) */
/* WARNING: Removing unreachable block (ram,0x0c85fc1a) */
/* WARNING: Removing unreachable block (ram,0x0c85fc00) */
/* WARNING: Removing unreachable block (ram,0x0c85fc06) */
/* WARNING: Removing unreachable block (ram,0x0c85fc2e) */
/* WARNING: Removing unreachable block (ram,0x0c85fc10) */
/* WARNING: Removing unreachable block (ram,0x0c8f9256) */
/* WARNING: Removing unreachable block (ram,0x0c8f922e) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f84) */
/* WARNING: Recovered jumptable eliminated as dead code */

int * FUN_0c81842c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined4 uStack_18;
  
  puVar2 = (undefined2 *)*param_1;
  piVar3 = (int *)FUN_0c8fff2c();
  if ((piVar3 == (int *)0x1) &&
     ((*(char *)(puVar2 + 0xcc) == '\0' || (*(char *)((int)puVar2 + 0x199) == '\0')))) {
LAB_0c81b428:
    return piVar3;
  }
  switch(*puVar2) {
  case 0x112:
    if ((puRam20118da4 == (undefined4 *)0x0) || (iVar4 = (*(code *)*puRam20118da4)(), iVar4 == 0)) {
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x10000e;
      uStack_e0 = 2;
      uStack_df = 0;
      uStack_de = 0;
      piVar3 = (int *)FUN_0c8ee76c(&uStack_e4,0);
    }
    else {
      piVar3 = (int *)FUN_0ca4ef40(6,0,0x2ccd4fb0,0x2ccd4e18,0x2ce042a4);
    }
    return piVar3;
  case 0x113:
  case 0x117:
    piVar3 = (int *)FUN_0c20010c();
    break;
  case 0x114:
    piVar3 = (int *)FUN_0c20010c();
    break;
  case 0x115:
    piVar3 = (int *)FUN_0c20010c();
    break;
  case 0x116:
    piVar3 = (int *)FUN_0c20010c();
    break;
  default:
    goto LAB_0c81b428;
  }
  FUN_0c1ffaf8(0,piVar3,0x2cc6e174);
  FUN_0c1ffaf8(0,piVar3,0x2cbeab10);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc6dda8,0x2cc6e15c,piVar3);
  uStack_18 = param_4;
  if (piVar3 == (int *)0x0) {
    return piVar3;
  }
  do {
    iVar4 = piVar3[3];
    piVar5 = (int *)*piVar3;
    if (-1 < iVar4 << 0x17) {
      if (piVar3[2] != 0) {
        FUN_0c1feff0();
        iVar4 = piVar3[3];
        if (iVar4 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar3[4] != 0) {
        (*pcRam200d2c80)();
        iVar4 = piVar3[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar4 << 0x16) && (piVar3[10] != 0)) {
      (*pcRam200d2c80)();
    }
    piVar1 = (int *)(*pcRam200d2c80)(piVar3);
    piVar3 = piVar5;
    if (piVar5 == (int *)0x0) {
      return piVar1;
    }
  } while( true );
}


