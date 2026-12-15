// FUN_0c629c74 @ 0xc629c74  (thumb)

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

void FUN_0c629c74(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    FUN_0ca4ef40(6,0,0x2cc4ded4,0x2cc75950,0x2cdc7620);
    uRam201063f0 = 1;
    iVar1 = func_0x0c597408(param_1);
    if (iVar1 != 0) {
      if ((iRam20106470 != 0) && (iVar1 == iRam20106470)) {
        FUN_0c8a2c38(uRam20106408,uRam2010640c,uRam20106410);
      }
      uVar4 = 0x140000;
      uVar5 = 1;
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x140000,1);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
        return;
      }
      cRam20116ec0 = 1;
      piVar2 = (int *)func_0x0c597308(0x200eb280);
      while (piVar2 != (int *)0x0) {
        if (*piVar2 == 0x140000) {
          iVar1 = piVar2[0x69];
          iVar3 = *piVar2;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
          if (piVar2[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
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
      FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
LAB_0c8a85d2:
      piVar2 = (int *)func_0x0c597308(0x200eb268);
      do {
        if (piVar2 == (int *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
          if (pcRam20116ed0 != (code *)0x0) {
            (*pcRam20116ed0)(2);
            uRam20116f08 = 0;
          }
          cRam20116ec0 = 0;
          return;
        }
        if (*piVar2 == 0x140000) {
          iVar3 = piVar2[0x69];
          iVar1 = *piVar2;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
          if (piVar2[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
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
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc7620,0x2cc8230c);
  }
  return;
}


