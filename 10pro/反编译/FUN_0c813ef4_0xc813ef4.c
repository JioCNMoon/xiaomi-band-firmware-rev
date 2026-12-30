// FUN_0c813ef4 @ 0xc813ef4  (thumb)

void FUN_0c813ef4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r7;
  int *unaff_r8;
  int *piVar4;
  int in_lr;
  
  if (param_1 == 0) {
    iVar1 = 0;
    if (unaff_r4 != (undefined4 *)0x0) {
LAB_0c813f3e:
      if (iVar1 != 0) {
        FUN_0c813f14();
      }
      if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
        FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r8,0x1c);
LAB_0c813f56:
      unaff_r8 = (int *)unaff_r6[1];
      goto LAB_0c813f5a;
    }
    unaff_r4 = (undefined4 *)(uint)*(byte *)(in_lr + 9);
    unaff_r5 = (undefined4 *)*unaff_r4;
    if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c81401a;
    unaff_r6 = (undefined4 *)*unaff_r5;
    if (unaff_r6 != (undefined4 *)0x0) {
      unaff_r8 = (int *)*unaff_r6;
      if (unaff_r8 != (int *)0x0) {
        if (*unaff_r8 != 0) {
          FUN_0c813f14(*unaff_r8,param_2,unaff_r7);
        }
        iVar1 = unaff_r8[1];
        goto LAB_0c813f3e;
      }
      goto LAB_0c813f56;
    }
  }
  else {
LAB_0c813f5a:
    if (unaff_r8 != (int *)0x0) {
      if (*unaff_r8 != 0) {
        FUN_0c813f14();
      }
      if (unaff_r8[1] != 0) {
        FUN_0c813f14();
      }
      if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
        FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r8,0x1c);
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      FUN_0c688864(unaff_r6[6],unaff_r6[4] & 0xfffffffe);
    }
    FUN_0c688864(unaff_r6,0x1c);
  }
  puVar2 = (undefined4 *)unaff_r5[1];
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = (int *)*puVar2;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != 0) {
        FUN_0c813f14();
      }
      if (piVar4[1] != 0) {
        FUN_0c813f14();
      }
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar4,0x1c);
    }
    piVar4 = (int *)puVar2[1];
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != 0) {
        FUN_0c813f14();
      }
      if (piVar4[1] != 0) {
        FUN_0c813f14();
      }
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar4,0x1c);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x1c);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[6],unaff_r5[4] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r5,0x1c);
LAB_0c81401a:
  puVar2 = (undefined4 *)unaff_r4[1];
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c813f14();
        }
        if (piVar4[1] != 0) {
          FUN_0c813f14();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x1c);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c813f14();
        }
        if (piVar4[1] != 0) {
          FUN_0c813f14();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x1c);
    }
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c813f14();
        }
        if (piVar4[1] != 0) {
          FUN_0c813f14();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x1c);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c813f14();
        }
        if (piVar4[1] != 0) {
          FUN_0c813f14();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x1c);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x1c);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f)) {
    FUN_0c688864(unaff_r4,0x1c);
    return;
  }
  FUN_0c688864(unaff_r4[6],unaff_r4[4] & 0xfffffffe);
  FUN_0c688864(unaff_r4,0x1c);
  return;
}


