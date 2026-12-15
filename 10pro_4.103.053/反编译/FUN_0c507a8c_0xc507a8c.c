// FUN_0c507a8c @ 0xc507a8c  (thumb)

int FUN_0c507a8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c507308();
          param_2 = extraout_r1;
        }
        if (piVar4[1] != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_00;
        }
        if (0xfffffff4 < (uint)piVar4[9]) {
          FUN_0c4c1044(piVar4[10],param_2,piVar4[8],piVar4[9],param_4);
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x30);
        param_2 = extraout_r1_01;
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_02;
        }
        if (piVar4[1] != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_03;
        }
        if (0xfffffff4 < (uint)piVar4[9]) {
          FUN_0c4c1044(piVar4[10],param_2,piVar4[8],piVar4[9],param_4);
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x30);
        param_2 = extraout_r1_04;
      }
      if (0xfffffff4 < (uint)puVar3[9]) {
        FUN_0c4c1044(puVar3[10],param_2,puVar3[8],puVar3[9],param_4);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar3,0x30);
      param_2 = extraout_r1_05;
    }
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_06;
        }
        if (piVar4[1] != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_07;
        }
        if (0xfffffff4 < (uint)piVar4[9]) {
          FUN_0c4c1044(piVar4[10],param_2,piVar4[8],piVar4[9],param_4);
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x30);
        param_2 = extraout_r1_08;
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_09;
        }
        if (piVar4[1] != 0) {
          FUN_0c507308();
          param_2 = extraout_r1_10;
        }
        if (0xfffffff4 < (uint)piVar4[9]) {
          FUN_0c4c1044(piVar4[10],param_2,piVar4[8],piVar4[9],param_4);
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x30);
        param_2 = extraout_r1_11;
      }
      if (0xfffffff4 < (uint)puVar3[9]) {
        FUN_0c4c1044(puVar3[10],param_2,puVar3[8],puVar3[9],param_4);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar3,0x30);
      param_2 = extraout_r1_12;
    }
    if ((uint)puVar2[9] < 0xfffffff5) {
      bVar1 = *(byte *)(puVar2 + 4);
    }
    else {
      FUN_0c4c1044(puVar2[10],param_2,puVar2[8],puVar2[9],param_4);
      bVar1 = *(byte *)(puVar2 + 4);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar2,0x30);
  }
  return param_1;
}


