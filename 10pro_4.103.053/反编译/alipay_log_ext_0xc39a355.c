// alipay_log_ext @ 0xc39a355  (thumb)

/* WARNING: Possible PIC construction at 0x0c39a380: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a3a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a3d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a3f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a488: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a442: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c39a45e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c39a446) */
/* WARNING: Removing unreachable block (ram,0x0c39a48c) */
/* WARNING: Removing unreachable block (ram,0x0c39a42c) */
/* WARNING: Removing unreachable block (ram,0x0c39a462) */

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
        func_0x0c39a4f0();
      }
      if (piVar5[1] != 0) {
        func_0x0c39a4f0();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        piVar3 = (int *)piVar5[6];
        uVar2 = piVar5[4] & 0xfffffffe;
        unaff_lr = 0xc39a463;
      }
      else {
        uVar2 = 0x2c;
        unaff_lr = 0xc39a385;
        piVar3 = piVar5;
      }
      goto SUB_0c9c1eac;
    }
    piVar5 = (int *)puVar4[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39a4f0();
      }
      if (piVar5[1] != 0) {
        func_0x0c39a4f0();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      uVar2 = 0x2c;
      unaff_lr = 0xc39a3a7;
      piVar3 = piVar5;
      goto SUB_0c9c1eac;
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      piVar3 = (int *)puVar4[6];
      uVar2 = puVar4[4] & 0xfffffffe;
      unaff_lr = 0xc39a447;
      goto SUB_0c9c1eac;
    }
    func_0x0c9c1eac(puVar4,0x2c);
  }
  puVar4 = (undefined4 *)piVar3[1];
  if (puVar4 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar4;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39a4f0();
      }
      if (piVar5[1] != 0) {
        func_0x0c39a4f0();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      uVar2 = 0x2c;
      unaff_lr = 0xc39a3db;
      piVar3 = piVar5;
      goto SUB_0c9c1eac;
    }
    piVar5 = (int *)puVar4[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        func_0x0c39a4f0();
      }
      if (piVar5[1] != 0) {
        func_0x0c39a4f0();
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        piVar3 = (int *)piVar5[6];
        uVar2 = piVar5[4] & 0xfffffffe;
        unaff_lr = 0xc39a48d;
      }
      else {
        uVar2 = 0x2c;
        unaff_lr = 0xc39a3fd;
        piVar3 = piVar5;
      }
      goto SUB_0c9c1eac;
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      func_0x0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    func_0x0c9c1eac(puVar4,0x2c);
  }
  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
    puVar1 = (uint *)(piVar3 + 4);
    piVar3 = (int *)piVar3[6];
    uVar2 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc39a42d;
  }
  else {
    uVar2 = 0x2c;
    puVar6 = unaff_r7;
    puVar7 = (undefined4 *)register0x00000054;
  }
SUB_0c9c1eac:
  puVar7[-1] = unaff_lr;
  puVar7[-2] = puVar6;
  func_0x0c9c1e9c(piVar3,uVar2);
  return;
}


