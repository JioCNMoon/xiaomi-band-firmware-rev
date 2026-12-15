// FUN_0c7fa138 @ 0xc7fa138  (thumb)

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

void FUN_0c7fa138(char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (piRam20113e74 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440,0x2cde9f48);
  }
  else if (param_1 == 'e') {
    if ((*(char *)((int)piRam20113e74 + 0x33) != '\0') && (*piRam20113e74 != 0)) {
      func_0x0c5972e8();
      FUN_0c7f9794(*piRam20113e74);
      piVar1 = piRam20113e74 + 0xe;
      *(undefined1 *)((int)piRam20113e74 + 0x35) = 0x66;
      (**(code **)(*piVar1 + 0x24))(*piVar1,5);
    }
    if (*(char *)((int)piRam20113e74 + 0x35) == 'e') {
LAB_0c7fa17a:
      uVar4 = 0x220003;
      uVar5 = 1;
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x220003,1);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
        return;
      }
      cRam20116ec0 = 1;
      piVar1 = (int *)func_0x0c597308(0x200eb280);
      while (piVar1 != (int *)0x0) {
        if (*piVar1 == 0x220003) {
          iVar2 = piVar1[0x69];
          iVar3 = *piVar1;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar3,iVar2);
          if (piVar1[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar3,iVar2);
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
      FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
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
        if (*piVar1 == 0x220003) {
          iVar3 = piVar1[0x69];
          iVar2 = *piVar1;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar2,iVar3);
          if (piVar1[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar2,iVar3);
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
  }
  else if (*(char *)((int)piRam20113e74 + 0x35) == param_1) {
    if (*(char *)((int)piRam20113e74 + 0x35) == 'f') goto LAB_0c7fa17a;
    FUN_0ca4ef40(3,0,0x2cca8a2c,0x2cc85440,0x2cde9f48);
  }
  return;
}


