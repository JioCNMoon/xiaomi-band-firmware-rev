// FUN_0c611c44 @ 0xc611c44  (thumb)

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

void FUN_0c611c44(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((param_2 == 2) || (param_3 != 6)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc49910,0x2cc49d08,0x2cdc6404);
  piVar3 = piRam201055b4;
  if (piRam201055b4 == (int *)0x0) {
    return;
  }
  if (((int *)piRam201055b4[1] == (int *)0x0) || (*(char *)((int)piRam201055b4 + 0x19) != '\0')) {
    return;
  }
  if (((*(int *)piRam201055b4[1] == 1) && (*piRam201055b4 != 0)) &&
     (iVar1 = (**(code **)(*piRam201055b4 + 0x3c))(), iVar1 == 0)) {
    if (*(char *)((int)piVar3 + 0x19) != '\0') {
      return;
    }
    *(undefined1 *)((int)piVar3 + 0x19) = 1;
    FUN_0ca4ef40(6,0,0x2cc49854,0x2cc49d08,0x2cdc645c);
    if (piVar3[4] != 0) {
      func_0x0c595ea0();
    }
    FUN_0c8a9bc0(0x280000);
    FUN_0c8a9c7c(0x280000);
    uVar2 = FUN_0ca41974(uRam2cdc3d94);
    FUN_0c611094(piVar3,0x2cc49884,0x98,uVar2,0x118);
    return;
  }
  *(undefined1 *)((int)piVar3 + 0x19) = 1;
  if (piVar3[4] != 0) {
    func_0x0c595ea0();
  }
  if ((*(int *)piVar3[1] == 0) && (*(char *)((int)piVar3 + 0x1a) != '\0')) {
    FUN_0ca4ef40(6,0,0x2cc498ac,0x2cc49d08,0x2cdc6478);
    if ((((*piVar3 != 0) &&
         ((*(int *)(*piVar3 + 0x38) != 0 && (piVar4 = (int *)piVar3[1], piVar4 != (int *)0x0)))) &&
        (*piVar4 == 0)) && (piVar4[5] == 0)) {
      FUN_0ca4ef40(6,0,0x2cc49824,0x2cc49d08,0x2cdc6440);
      (**(code **)(*piVar3 + 0x38))(*piVar3,piVar3[1] + 8);
    }
    uVar2 = 0x280000;
    uVar6 = 1;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x280000,1);
    if (cRam20116ec0 != '\0') {
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar6);
      return;
    }
    cRam20116ec0 = 1;
    piVar3 = (int *)func_0x0c597308(0x200eb280);
    while (piVar3 != (int *)0x0) {
      if (*piVar3 == 0x280000) {
        iVar1 = piVar3[0x69];
        iVar5 = *piVar3;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar5,iVar1);
        if (piVar3[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar5,iVar1);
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
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar6);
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
      if (*piVar3 == 0x280000) {
        iVar5 = piVar3[0x69];
        iVar1 = *piVar3;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar5);
        if (piVar3[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar5);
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
  FUN_0c8a9bc0(0x280000);
  FUN_0c8a9c7c(0x280000);
  piVar4 = (int *)piVar3[1];
  if (*piVar4 == 1) {
    FUN_0c6115f4(piVar4,2);
  }
  else {
    iVar1 = *piVar3;
    uVar2 = uRam2cdc3e08;
    if (iVar1 == 0) goto LAB_0c611ae4;
    (**(code **)(iVar1 + 0x2c))(iVar1,piVar4 + 2);
  }
  uVar2 = uRam2cdc3e08;
  if (*(int *)piVar3[1] == 1) {
    uVar2 = 0x2cc49700;
  }
LAB_0c611ae4:
  uVar2 = FUN_0ca41974(uVar2);
  FUN_0c611094(piVar3,0x2cc49790,0x6c,uVar2,0x114);
  return;
}


