// FUN_0c7f27ac @ 0xc7f27ac  (thumb)

/* WARNING: Instruction at (ram,0x0c8b28a2) overlaps instruction at (ram,0x0c8b28a0)
    */

undefined4 * FUN_0c7f27ac(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  
  piVar6 = (int *)((uint)param_2 & 0xfff);
  if (0xb2 < (int)piVar6 - 1U) {
LAB_0c7f27c0:
    return (undefined4 *)0x0;
  }
  uVar3 = (uint)((int)param_2 << 0x10) >> 0x1c;
  iVar2 = uVar3 - 8;
  switch(uVar3) {
  case 1:
  case 3:
    FUN_0c688864(piVar6,0x1c);
    piVar6 = (int *)param_3[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8b2514();
      }
      if (piVar6[1] != 0) {
        FUN_0c8b2514();
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x1c);
    }
    if ((int)((uint)*(byte *)(param_3 + 4) << 0x1f) < 0) {
      FUN_0c688864(param_3[6],param_3[4] & 0xfffffffe);
    }
    FUN_0c688864(param_3,0x1c);
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      FUN_0c688864(param_1[6],param_1[4] & 0xfffffffe);
    }
    FUN_0c688864(param_1,0x1c);
    param_1 = (undefined4 *)param_2[1];
    if (param_1 == (undefined4 *)0x0) goto code_r0x0c8b270e;
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar1;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8b2514();
        }
        if (piVar6[1] != 0) {
          FUN_0c8b2514();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x1c);
      }
      piVar6 = (int *)puVar1[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8b2514();
        }
        if (piVar6[1] != 0) {
          FUN_0c8b2514();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar1,0x1c);
    }
    param_3 = (undefined4 *)param_1[1];
    if (param_3 != (undefined4 *)0x0) {
      piVar6 = (int *)*param_3;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8b2514();
        }
        if (piVar6[1] != 0) {
          FUN_0c8b2514();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
          goto FUN_0c8b27c0;
        }
        goto code_r0x0c8b26bc;
      }
      goto code_r0x0c8b26c4;
    }
    break;
  case 2:
  case 7:
FUN_0c8b27c0:
code_r0x0c8b26bc:
    FUN_0c688864(piVar6,0x1c);
code_r0x0c8b26c4:
    piVar6 = (int *)param_3[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8b2514();
      }
      if (piVar6[1] != 0) {
        FUN_0c8b2514();
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x1c);
    }
    if ((int)((uint)*(byte *)(param_3 + 4) << 0x1f) < 0) {
      FUN_0c688864(param_3[6],param_3[4] & 0xfffffffe);
    }
    FUN_0c688864(param_3,0x1c);
    break;
  case 4:
    goto FUN_0c8b28b8;
  case 5:
    goto code_r0x0c8b289a;
  case 6:
FUN_0c8b28c6:
    if (iVar2 < 0) {
      FUN_0c688864(param_1[0x9f],param_1[0x9d] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x9a) << 0x1f) < 0) {
      FUN_0c688864(param_1[0x9c],param_1[0x9a] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
      FUN_0c688864(param_1[0x99],param_1[0x97] & 0xfffffffe);
      nfc_nfcid_capability_set_callback(param_1);
      return param_1;
    }
    nfc_nfcid_capability_set_callback(param_1);
    return param_1;
  case 8:
    puVar4 = param_2 + 2;
    puVar5 = (uint *)*param_2;
    if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) goto code_r0x0c8b2882;
    while (FUN_0c688864(param_2,0x18), param_2 = puVar5, puVar5 != (uint *)0x0) {
      while( true ) {
        puVar4 = param_2 + 2;
        puVar5 = (uint *)*param_2;
        if (-1 < (int)((uint)(byte)param_2[3] << 0x1f)) break;
code_r0x0c8b2882:
        FUN_0c688864(puVar4[3],puVar4[1] & 0xfffffffe);
        FUN_0c688864(param_2,0x18);
        param_2 = puVar5;
        if (puVar5 == (uint *)0x0) goto code_r0x0c8b289a;
      }
    }
code_r0x0c8b289a:
    iVar2 = param_1[0xaa];
    param_1[0xaa] = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,param_1[0xab] << 2);
    }
    if ((int)((uint)*(byte *)(param_1 + 0xa3) << 0x1f) < 0) {
      FUN_0c688864(param_1[0xa5],param_1[0xa3] & 0xfffffffe);
    }
FUN_0c8b28b8:
    if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
      FUN_0c688864(param_1[0xa2],param_1[0xa0] & 0xfffffffe);
    }
    iVar2 = (uint)*(byte *)(param_1 + 0x9d) << 0x1f;
    goto FUN_0c8b28c6;
  default:
    goto LAB_0c7f27c0;
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    FUN_0c688864(param_1[6],param_1[4] & 0xfffffffe);
  }
  FUN_0c688864(param_1,0x1c);
code_r0x0c8b270e:
  if ((int)((uint)(byte)param_2[4] << 0x1f) < 0) {
    FUN_0c688864(param_2[6],param_2[4] & 0xfffffffe);
    puVar1 = (undefined4 *)FUN_0c688864(param_2,0x1c);
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c688864(param_2,0x1c);
  return puVar1;
}


