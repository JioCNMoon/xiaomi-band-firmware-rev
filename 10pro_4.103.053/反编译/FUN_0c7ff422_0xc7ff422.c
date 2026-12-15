// FUN_0c7ff422 @ 0xc7ff422  (thumb)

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

void FUN_0c7ff422(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x2cdea448;
  FUN_0ca4ef40(6,0,0x2cca9944,0x2cc85440);
  if (iRam20114010 != 0) {
    func_0x0c596ec8();
    iRam20114010 = 0;
  }
  uRam2011400a = 0;
  uVar3 = *unaff_r7;
  uVar4 = unaff_r7[1];
  uVar6 = unaff_r7[3];
  unaff_r7[3] = unaff_r7[2];
  uVar5 = unaff_r7[3];
  unaff_r7[3] = uVar6;
  unaff_r7[2] = unaff_r11;
  unaff_r7[1] = unaff_r10;
  *unaff_r7 = unaff_r9;
  unaff_r7[-1] = unaff_r8;
  unaff_r7[-2] = uVar5;
  unaff_r7[-3] = unaff_r6;
  unaff_r7[-4] = uVar4;
  unaff_r7[-5] = uVar3;
  unaff_r7[-9] = 0x220008;
  unaff_r7[-8] = 1;
  unaff_r7[-10] = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
  if (cRam20116ec0 != '\0') {
    unaff_r7[-10] = 0x2cdfb8c4;
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
    return;
  }
  cRam20116ec0 = 1;
  piVar1 = (int *)func_0x0c597308(0x200eb280);
  while (piVar1 != (int *)0x0) {
    if (*piVar1 == 0x220008) {
      unaff_r7[-8] = piVar1[0x69];
      unaff_r7[-9] = *piVar1;
      unaff_r7[-10] = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar1[0x69] < 0) {
        unaff_r7[-10] = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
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
  unaff_r7[-10] = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar1 == (int *)0x0) {
      unaff_r7[-10] = 0x2cdfb8c4;
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar1 == 0x220008) {
      unaff_r7[-8] = piVar1[0x69];
      iVar2 = *piVar1;
      unaff_r7[-10] = 0x2cdfb948;
      unaff_r7[-9] = iVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar1[0x69] < 0) {
        unaff_r7[-10] = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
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


