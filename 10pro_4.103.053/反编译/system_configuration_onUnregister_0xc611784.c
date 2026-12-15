// system_configuration_onUnregister @ 0xc611784  (thumb)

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

void system_configuration_onUnregister(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4[4] != 0) {
    func_0x0c595ea0();
  }
  iVar1 = *piVar4;
  if ((iVar1 == 0) || (iVar1 = (**(code **)(iVar1 + 0x30))(iVar1,piVar4[1]), iVar1 != 1)) {
    FUN_0ca4ef40(6,0,0x2cc497f8,0x2cc49d08,0x2cdc63e4);
    if (((*piVar4 != 0) &&
        (((*(int *)(*piVar4 + 0x38) != 0 && (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) &&
         (*piVar2 == 0)))) && (piVar2[5] == 0)) {
      FUN_0ca4ef40(6,0,0x2cc49824,0x2cc49d08,0x2cdc6440);
      (**(code **)(*piVar4 + 0x38))(*piVar4,piVar4[1] + 8);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc497c0,0x2cc49d08,0x2cdc63e4);
    if (iRam201055b4 != 0) {
      FUN_0c8a9bc0();
      FUN_0c8a9c7c(0x280000);
      iVar1 = iRam201055b4;
      uVar5 = uRam2cdc3e08;
      if (**(int **)(iRam201055b4 + 4) == 1) {
        uVar5 = 0x2cc49700;
      }
      uVar5 = FUN_0ca41974(uVar5);
      FUN_0c611094(iVar1,0x2cc49790,0x6c,uVar5,0x114);
      return;
    }
  }
  uVar5 = 0x280000;
  uVar6 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x280000,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar6);
    return;
  }
  cRam20116ec0 = 1;
  piVar4 = (int *)func_0x0c597308(0x200eb280);
  while (piVar4 != (int *)0x0) {
    if (*piVar4 == 0x280000) {
      iVar1 = piVar4[0x69];
      iVar3 = *piVar4;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
      if (piVar4[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
      }
      else {
        FUN_0c8fb608();
        piVar4[0x69] = -1;
        *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar4);
      *(undefined2 *)(piVar4 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar4 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar4);
      }
      else {
        FUN_0c8a8174(piVar4,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar4 = (int *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar6);
LAB_0c8a85d2:
  piVar4 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar4 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar4 == 0x280000) {
      iVar3 = piVar4[0x69];
      iVar1 = *piVar4;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      if (piVar4[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
      }
      else {
        FUN_0c8fb608();
        piVar4[0x69] = -1;
        *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar4);
      *(undefined2 *)(piVar4 + 0x68) = 1;
      FUN_0c8a7f20(piVar4);
      goto LAB_0c8a8646;
    }
    piVar4 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


