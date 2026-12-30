// FUN_0c80bedc @ 0xc80bedc  (thumb)

undefined4 *
FUN_0c80bedc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = (undefined4 *)param_1[2];
  *param_1 = 0x2cda7a5c;
  if (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar3;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c80b788();
        }
        if (piVar5[1] != 0) {
          FUN_0c80b788();
        }
        iVar2 = (uint)*(byte *)(piVar5 + 7) << 0x1f;
        if (iVar2 < 0) {
          FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe,iVar2,(uint)*(byte *)(piVar5 + 7),param_4);
        }
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar5,0x28);
      }
      piVar5 = (int *)puVar3[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c80b788();
        }
        if (piVar5[1] != 0) {
          FUN_0c80b788();
        }
        if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
          FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar5,0x28);
      }
      iVar2 = (uint)*(byte *)(puVar3 + 7) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(puVar3[9],puVar3[7] & 0xfffffffe,iVar2,(uint)*(byte *)(puVar3 + 7),param_4);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x28);
    }
    puVar3 = (undefined4 *)puVar4[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar3;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c80b788();
        }
        if (piVar5[1] != 0) {
          FUN_0c80b788();
        }
        if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
          FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar5,0x28);
      }
      piVar5 = (int *)puVar3[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c80b788();
        }
        if (piVar5[1] != 0) {
          FUN_0c80b788();
        }
        iVar2 = (uint)*(byte *)(piVar5 + 7) << 0x1f;
        if (iVar2 < 0) {
          FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe,iVar2,(uint)*(byte *)(piVar5 + 7),param_4);
        }
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar5,0x28);
      }
      if ((int)((uint)*(byte *)(puVar3 + 7) << 0x1f) < 0) {
        FUN_0c688864(puVar3[9],puVar3[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x28);
    }
    iVar2 = (uint)*(byte *)(puVar4 + 7) << 0x1f;
    if (iVar2 < 0) {
      FUN_0c688864(puVar4[9],puVar4[7] & 0xfffffffe,iVar2,(uint)*(byte *)(puVar4 + 7),param_4);
      bVar1 = *(byte *)(puVar4 + 4);
    }
    else {
      bVar1 = *(byte *)(puVar4 + 4);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar4,0x28);
  }
  FUN_0c688864(param_1,0x10);
  return param_1;
}


