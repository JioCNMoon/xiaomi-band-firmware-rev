// FUN_0c7fabac @ 0xc7fabac  (thumb)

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

void FUN_0c7fabac(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_1b8 [384];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_24 [4];
  int iStack_20;
  int in_stack_ffffffe4;
  int iStack_18;
  int in_stack_ffffffec;
  
  piVar2 = piRam20113e78;
  if (param_2 == 1) {
    iStack_30 = 0x2cde9fe0;
    FUN_0ca4ef40(6,0,0x2cca8ba4,0x2cc85440);
    if ((piRam20113e78 == (int *)0x0) || (*piRam20113e78 == 0)) {
      func_0x0c596e18(auStack_1b8,0,0x1b0);
      FUN_0c8a99ac(auStack_1b8,0x220004);
      FUN_0c8a99bc(auStack_1b8,9);
      FUN_0c8a915c(auStack_1b8,0xc7fa34d);
      FUN_0c8a993c(auStack_1b8,1);
      FUN_0c8a9284(auStack_1b8,1);
      FUN_0c8a929c(auStack_1b8,1);
      FUN_0c8a92b4(auStack_1b8,1);
      FUN_0c8a9aa4(auStack_1b8,0x2cc495f0,0x2cc49668,1);
      FUN_0c8a9968(auStack_1b8,0x2cca8b38,1);
      FUN_0c8a9264(auStack_1b8,0xffffffff);
      FUN_0c8a9274(auStack_1b8,0xffffffff);
      FUN_0c8a91dc(auStack_1b8,&UNK_0c7facbd);
      FUN_0c8a91ec(auStack_1b8,0xc7fa2f1);
      FUN_0c8a92cc(auStack_1b8,1);
      FUN_0c8a9194(auStack_1b8,1);
      FUN_0c8a9314(auStack_1b8);
      return;
    }
    iStack_30 = 0x2cdea070;
    FUN_0ca4ef40(3,0,0x2cca8bd0,0x2cc85440);
  }
  else {
    if (param_2 == 2) {
      if (piRam20113e78[0x12] != 0) {
        FUN_0ca57f88();
        piVar2[0x12] = 0;
      }
      iVar1 = piVar2[0x15];
      (**(code **)(iVar1 + 0x1c))(iVar1,auStack_24);
      piVar2 = piRam20113e78;
      piRam20113e78[0x11] = iStack_20;
      piVar2[0x12] = in_stack_ffffffe4;
      piVar2[0x13] = iStack_18;
      piVar2[0x14] = in_stack_ffffffec;
      *(undefined1 *)((int)piVar2 + 0x43) = auStack_24[0];
      return;
    }
    if (param_2 == 0) {
      iStack_30 = 0x2cde9fe0;
      FUN_0ca4ef40(3,0,0x2cca8c00,0x2cc85440);
      return;
    }
    if (piRam20113e78 == (int *)0x0) {
      iStack_30 = 0x2cde9fc8;
      FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440);
    }
    else if ((uint)*(byte *)((int)piRam20113e78 + 0x42) == (param_2 & 0xff)) {
      if (*(byte *)((int)piRam20113e78 + 0x42) - 0x5b < 2) {
        iStack_34 = 0x220004;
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
          if (*piVar2 == 0x220004) {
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
          if (*piVar2 == 0x220004) {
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
      iStack_30 = 0x2cde9fc8;
      FUN_0ca4ef40(3,0,0x2cca8a2c,0x2cc85440);
    }
  }
  return;
}


