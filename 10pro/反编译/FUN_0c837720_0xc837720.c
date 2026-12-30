// FUN_0c837720 @ 0xc837720  (thumb)

int * FUN_0c837720(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  
  pcVar2 = *(code **)(*(int *)param_1[3] + 0x28);
  if (pcVar2 == (code *)&UNK_0c898879) {
    iVar1 = ((int *)param_1[3])[0x19];
  }
  else {
    uVar9 = (*pcVar2)();
    param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
  }
  uVar6 = *(undefined4 *)(iVar1 + 0x14);
  piVar7 = (int *)*param_1;
  do {
    while( true ) {
      if (piVar7 == param_1 + 1) {
        puVar4 = (undefined4 *)param_1[1];
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
          if (puVar5 != (undefined4 *)0x0) {
            piVar7 = (int *)*puVar5;
            if (piVar7 != (int *)0x0) {
              if (*piVar7 != 0) {
                FUN_0c83714c();
              }
              if (piVar7[1] != 0) {
                FUN_0c83714c();
              }
              if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar7,0x28);
            }
            piVar7 = (int *)puVar5[1];
            if (piVar7 != (int *)0x0) {
              if (*piVar7 != 0) {
                FUN_0c83714c();
              }
              if (piVar7[1] != 0) {
                FUN_0c83714c();
              }
              if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar7,0x28);
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x28);
          }
          puVar5 = (undefined4 *)puVar4[1];
          if (puVar5 != (undefined4 *)0x0) {
            piVar7 = (int *)*puVar5;
            if (piVar7 != (int *)0x0) {
              if (*piVar7 != 0) {
                FUN_0c83714c();
              }
              if (piVar7[1] != 0) {
                FUN_0c83714c();
              }
              if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar7,0x28);
            }
            piVar7 = (int *)puVar5[1];
            if (piVar7 != (int *)0x0) {
              if (*piVar7 != 0) {
                FUN_0c83714c();
              }
              if (piVar7[1] != 0) {
                FUN_0c83714c();
              }
              if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar7,0x28);
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x28);
          }
          if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar4,0x28);
        }
        return param_1;
      }
      FUN_0c7d63f8(uVar6,param_2,piVar7[8],piVar7[9]);
      piVar3 = (int *)piVar7[1];
      param_2 = extraout_r1;
      if ((int *)piVar7[1] == (int *)0x0) break;
      do {
        piVar7 = piVar3;
        piVar3 = (int *)*piVar7;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar7[2];
      bVar8 = piVar7 == (int *)*piVar3;
      piVar7 = piVar3;
      if (bVar8) break;
      piVar7 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar7);
  } while( true );
}


