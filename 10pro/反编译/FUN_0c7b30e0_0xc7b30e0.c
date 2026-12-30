// FUN_0c7b30e0 @ 0xc7b30e0  (thumb)

undefined4 FUN_0c7b30e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  undefined8 extraout_d6;
  undefined8 unaff_d11;
  undefined8 in_d16;
  
  FUN_0c7b21d4(1,0x2cc8cdc8,0x2cc8d030,0xdd,param_4);
  puVar3 = (undefined4 *)charger_abnormal_publish(param_2);
  if (puVar3 != (undefined4 *)0x0) {
    piVar6 = (int *)((int *)puVar3[3])[1];
    piVar2 = (int *)puVar3[3];
    while (piVar1 = piVar6, puVar3 + 2 != piVar2) {
      piVar6 = piVar1;
      if (piVar2[2] != 0) {
        FUN_0c226c30();
        piVar6 = (int *)piVar2[1];
        piVar2[2] = 0;
      }
      iVar5 = *piVar2;
      *piVar6 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      iVar5 = piVar2[3];
      *piVar2 = 0;
      piVar2[1] = 0;
      if (iVar5 != 0) {
        if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar5 + 0xc),*(uint *)(iVar5 + 4) & 0xfffffffe);
        }
        FUN_0c688864(iVar5,0x18);
        piVar2[3] = 0;
      }
      if (piVar2[4] != 0) {
        aod_alarm_cb();
        piVar2[4] = 0;
      }
      FUN_0c7a28f4(piVar2[-7]);
      if ((int)((uint)*(byte *)(piVar2 + -5) << 0x1f) < 0) {
        FUN_0c688864(piVar2[-3],piVar2[-5] & 0xfffffffe);
      }
      FUN_0c688864(piVar2 + -8,0x34);
      piVar6 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    FUN_0c227154(*puVar3);
    FUN_0c7a1e68(param_2,0);
    uVar4 = aod_alarm_cb(puVar3);
    return uVar4;
  }
  cVar7 = '\0';
  uVar4 = FUN_0c124180(0x2cc8ce68,0xdf,0);
  if (cVar7 == '\0') {
    return uVar4;
  }
  VectorBitwiseSelect(extraout_d6,unaff_d11,in_d16);
  return 1;
}


