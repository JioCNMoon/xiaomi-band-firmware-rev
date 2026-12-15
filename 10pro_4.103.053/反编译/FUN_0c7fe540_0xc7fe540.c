// FUN_0c7fe540 @ 0xc7fe540  (thumb)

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

void FUN_0c7fe540(void)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined2 *)func_0x0c597408();
  FUN_0ca4ef40(6,0,0x2cca9534,0x2cca9520,0x2cdea328,*puVar1);
  iVar2 = (**(code **)(iRam200eb21c + 8))(*puVar1);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(iRam200eb21c + 0x10))(puVar1 + 1), iVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca9554,0x2cc85440,0x2cdea328,*puVar1);
    return;
  }
  (*pcRam200eb228)();
  uVar5 = 0x220001;
  uVar6 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x220001,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar6);
    return;
  }
  cRam20116ec0 = 1;
  piVar3 = (int *)func_0x0c597308(0x200eb280);
  while (piVar3 != (int *)0x0) {
    if (*piVar3 == 0x220001) {
      iVar2 = piVar3[0x69];
      iVar4 = *piVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar4,iVar2);
      if (piVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar4,iVar2);
      }
      else {
        FUN_0c8fb608();
        piVar3[0x69] = -1;
        *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar3);
      *(undefined2 *)(piVar3 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar3 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar3);
      }
      else {
        FUN_0c8a8174(piVar3,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar3 = (int *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar6);
LAB_0c8a85d2:
  piVar3 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar3 == 0x220001) {
      iVar4 = piVar3[0x69];
      iVar2 = *piVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar2,iVar4);
      if (piVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar2,iVar4);
      }
      else {
        FUN_0c8fb608();
        piVar3[0x69] = -1;
        *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar3);
      *(undefined2 *)(piVar3 + 0x68) = 1;
      FUN_0c8a7f20(piVar3);
      goto LAB_0c8a8646;
    }
    piVar3 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


