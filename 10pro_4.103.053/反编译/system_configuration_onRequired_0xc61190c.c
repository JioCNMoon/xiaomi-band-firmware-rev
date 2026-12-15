// system_configuration_onRequired @ 0xc61190c  (thumb)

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

void system_configuration_onRequired(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)func_0x0c597408();
  if (((piVar1 == (int *)0x0) || ((int *)piVar1[1] == (int *)0x0)) ||
     (*(char *)((int)piVar1 + 0x19) != '\0')) {
    return;
  }
  if (((*(int *)piVar1[1] == 1) && (*piVar1 != 0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x3c))(), iVar2 == 0)) {
    if (*(char *)((int)piVar1 + 0x19) != '\0') {
      return;
    }
    *(undefined1 *)((int)piVar1 + 0x19) = 1;
    FUN_0ca4ef40(6,0,0x2cc49854,0x2cc49d08,0x2cdc645c);
    if (piVar1[4] != 0) {
      func_0x0c595ea0();
    }
    FUN_0c8a9bc0(0x280000);
    FUN_0c8a9c7c(0x280000);
    uVar3 = FUN_0ca41974(uRam2cdc3d94);
    FUN_0c611094(piVar1,0x2cc49884,0x98,uVar3,0x118);
    return;
  }
  *(undefined1 *)((int)piVar1 + 0x19) = 1;
  if (piVar1[4] != 0) {
    func_0x0c595ea0();
  }
  if ((*(int *)piVar1[1] == 0) && (*(char *)((int)piVar1 + 0x1a) != '\0')) {
    FUN_0ca4ef40(6,0,0x2cc498ac,0x2cc49d08,0x2cdc6478);
    if (((*piVar1 != 0) &&
        (((*(int *)(*piVar1 + 0x38) != 0 && (piVar4 = (int *)piVar1[1], piVar4 != (int *)0x0)) &&
         (*piVar4 == 0)))) && (piVar4[5] == 0)) {
      FUN_0ca4ef40(6,0,0x2cc49824,0x2cc49d08,0x2cdc6440);
      (**(code **)(*piVar1 + 0x38))(*piVar1,piVar1[1] + 8);
    }
    uVar3 = 0x280000;
    uVar6 = 1;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x280000,1);
    if (cRam20116ec0 != '\0') {
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar3,uVar6);
      return;
    }
    cRam20116ec0 = 1;
    piVar1 = (int *)func_0x0c597308(0x200eb280);
    while (piVar1 != (int *)0x0) {
      if (*piVar1 == 0x280000) {
        iVar2 = piVar1[0x69];
        iVar5 = *piVar1;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar5,iVar2);
        if (piVar1[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar5,iVar2);
        }
        else {
          FUN_0c8fb608();
          piVar1[0x69] = -1;
          *(byte *)(piVar1 + 0x6a) = *(byte *)(piVar1 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar1);
        *(undefined2 *)(piVar1 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar1 + 0x3a) << 0x1e) < 0) {
          FUN_0c8a8044(piVar1);
        }
        else {
          FUN_0c8a8174(piVar1,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar1 = (int *)func_0x0c597628(0x200eb280);
    }
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar3,uVar6);
LAB_0c8a85d2:
    piVar1 = (int *)func_0x0c597308(0x200eb268);
    do {
      if (piVar1 == (int *)0x0) {
        FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
        if (pcRam20116ed0 != (code *)0x0) {
          (*pcRam20116ed0)(2);
          uRam20116f08 = 0;
        }
        cRam20116ec0 = 0;
        return;
      }
      if (*piVar1 == 0x280000) {
        iVar5 = piVar1[0x69];
        iVar2 = *piVar1;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar2,iVar5);
        if (piVar1[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar2,iVar5);
        }
        else {
          FUN_0c8fb608();
          piVar1[0x69] = -1;
          *(byte *)(piVar1 + 0x6a) = *(byte *)(piVar1 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar1);
        *(undefined2 *)(piVar1 + 0x68) = 1;
        FUN_0c8a7f20(piVar1);
        goto LAB_0c8a8646;
      }
      piVar1 = (int *)func_0x0c597628(0x200eb268);
    } while( true );
  }
  FUN_0c8a9bc0(0x280000);
  FUN_0c8a9c7c(0x280000);
  piVar4 = (int *)piVar1[1];
  if (*piVar4 == 1) {
    FUN_0c6115f4(piVar4,2);
  }
  else {
    iVar2 = *piVar1;
    uVar3 = uRam2cdc3e08;
    if (iVar2 == 0) goto LAB_0c611976;
    (**(code **)(iVar2 + 0x2c))(iVar2,piVar4 + 2);
  }
  uVar3 = uRam2cdc3e08;
  if (*(int *)piVar1[1] == 1) {
    uVar3 = 0x2cc49700;
  }
LAB_0c611976:
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0c611094(piVar1,0x2cc49790,0x6c,uVar3,0x114);
  return;
}


