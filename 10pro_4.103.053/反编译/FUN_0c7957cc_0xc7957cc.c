// FUN_0c7957cc @ 0xc7957cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c7957cc(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c76e8dc(param_2);
  if (iVar1 == 0) {
    if (param_2 == 9) {
      FUN_0c79d51c(1);
      FUN_0c77d788(8,9);
    }
    else {
      func_0x0c596e18(&uStack_40,0,0x28);
      FUN_0c76b268(param_2,uStack_24,uStack_40,uStack_3c,uStack_38,iStack_34,iStack_30,uStack_2c,
                   uStack_28,uStack_24,uStack_20,uStack_1c,0);
    }
  }
  iStack_34 = 0xf003a;
  iStack_30 = 1;
  uStack_38 = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
  if (cRam20116ec0 != '\0') {
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
    return;
  }
  cRam20116ec0 = 1;
  piVar2 = (int *)func_0x0c597308(0x200eb280);
  while (piVar2 != (int *)0x0) {
    if (*piVar2 == 0xf003a) {
      iStack_30 = piVar2[0x69];
      iStack_34 = *piVar2;
      uStack_38 = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar2[0x69] < 0) {
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
      }
      else {
        FUN_0c8fb608();
        piVar2[0x69] = -1;
        *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar2);
      *(undefined2 *)(piVar2 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar2 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar2);
      }
      else {
        FUN_0c8a8174(piVar2,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar2 = (int *)func_0x0c597628(0x200eb280);
  }
  uStack_38 = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
  piVar2 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar2 == (int *)0x0) {
      uStack_38 = 0x2cdfb8c4;
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar2 == 0xf003a) {
      iStack_30 = piVar2[0x69];
      iStack_34 = *piVar2;
      uStack_38 = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar2[0x69] < 0) {
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
      }
      else {
        FUN_0c8fb608();
        piVar2[0x69] = -1;
        *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar2);
      *(undefined2 *)(piVar2 + 0x68) = 1;
      FUN_0c8a7f20(piVar2);
      goto LAB_0c8a8646;
    }
    piVar2 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


