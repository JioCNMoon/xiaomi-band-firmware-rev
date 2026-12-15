// FUN_0c80ea48 @ 0xc80ea48  (thumb)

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

void FUN_0c80ea48(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccac098,0x2ccab48c,0x2cdeaf3c);
  iVar2 = func_0x0c597408(param_1);
  if (((puRam20114374 != (undefined4 *)0x0) &&
      (puVar3 = (ushort *)func_0x0c595db0(*puRam20114374), puVar3 != (ushort *)0x0)) &&
     (uVar1 = *puVar3, uVar1 != 0)) {
    uVar5 = 0;
    do {
      puVar3 = puVar3 + 2;
      uVar5 = uVar5 + 1;
      if ((*(int **)puVar3 != (int *)0x0) && (iVar2 == **(int **)puVar3)) {
        if (iRam20114370 == 0) goto LAB_0c80eaa8;
        (**(code **)(iRam20114370 + 0x18))();
        break;
      }
    } while (uVar5 != uVar1);
  }
  if (iRam20114370 != 0) {
    (**(code **)(iRam20114370 + 0x2c))(iRam20114370,iVar2);
  }
LAB_0c80eaa8:
  uVar7 = 0x140000;
  uVar8 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x140000,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar7,uVar8);
    return;
  }
  cRam20116ec0 = 1;
  piVar4 = (int *)func_0x0c597308(0x200eb280);
  while (piVar4 != (int *)0x0) {
    if (*piVar4 == 0x140000) {
      iVar2 = piVar4[0x69];
      iVar6 = *piVar4;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar6,iVar2);
      if (piVar4[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar6,iVar2);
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
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar7,uVar8);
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
    if (*piVar4 == 0x140000) {
      iVar6 = piVar4[0x69];
      iVar2 = *piVar4;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar2,iVar6);
      if (piVar4[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar2,iVar6);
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


