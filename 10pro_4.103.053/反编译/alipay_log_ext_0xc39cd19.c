// alipay_log_ext @ 0xc39cd19  (thumb)

/* WARNING: Possible PIC construction at 0x0c39cd44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39cd66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39cd9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39cdbc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39cdec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39ce4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39ce06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39ce22: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c39ce0a) */
/* WARNING: Removing unreachable block (ram,0x0c39ce50) */
/* WARNING: Removing unreachable block (ram,0x0c39cdf0) */
/* WARNING: Removing unreachable block (ram,0x0c39ce26) */

void alipay_log_ext(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *unaff_r7;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  undefined4 uStack_18;
  
  puVar6 = &uStack_18;
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 == (int *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)*piVar3;
  uStack_18 = param_4;
  puVar7 = puVar6;
  if (puVar4 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar4;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39ceb4();
      }
      if (piVar5[1] != 0) {
        func_0x0c39ceb4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        piVar3 = (int *)piVar5[6];
        uVar2 = piVar5[4] & 0xfffffffe;
        unaff_lr = 0xc39ce27;
      }
      else {
        uVar2 = 0x24;
        unaff_lr = 0xc39cd49;
        piVar3 = piVar5;
      }
      goto SUB_0c9c1eac;
    }
    piVar5 = (int *)puVar4[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39ceb4();
      }
      if (piVar5[1] != 0) {
        func_0x0c39ceb4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      uVar2 = 0x24;
      unaff_lr = 0xc39cd6b;
      piVar3 = piVar5;
      goto SUB_0c9c1eac;
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      piVar3 = (int *)puVar4[6];
      uVar2 = puVar4[4] & 0xfffffffe;
      unaff_lr = 0xc39ce0b;
      goto SUB_0c9c1eac;
    }
    func_0x0c9c1eac(puVar4,0x24);
  }
  puVar4 = (undefined4 *)piVar3[1];
  if (puVar4 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar4;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39ceb4();
      }
      if (piVar5[1] != 0) {
        func_0x0c39ceb4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      uVar2 = 0x24;
      unaff_lr = 0xc39cd9f;
      piVar3 = piVar5;
      goto SUB_0c9c1eac;
    }
    piVar5 = (int *)puVar4[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39ceb4();
      }
      if (piVar5[1] != 0) {
        func_0x0c39ceb4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        piVar3 = (int *)piVar5[6];
        uVar2 = piVar5[4] & 0xfffffffe;
        unaff_lr = 0xc39ce51;
      }
      else {
        uVar2 = 0x24;
        unaff_lr = 0xc39cdc1;
        piVar3 = piVar5;
      }
      goto SUB_0c9c1eac;
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      func_0x0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    func_0x0c9c1eac(puVar4,0x24);
  }
  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
    puVar1 = (uint *)(piVar3 + 4);
    piVar3 = (int *)piVar3[6];
    uVar2 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc39cdf1;
  }
  else {
    uVar2 = 0x24;
    puVar6 = unaff_r7;
    puVar7 = (undefined4 *)register0x00000054;
  }
SUB_0c9c1eac:
  puVar7[-1] = unaff_lr;
  puVar7[-2] = puVar6;
  func_0x0c9c1e9c(piVar3,uVar2);
  return;
}


