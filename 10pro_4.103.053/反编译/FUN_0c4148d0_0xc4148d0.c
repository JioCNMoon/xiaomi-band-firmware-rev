// FUN_0c4148d0 @ 0xc4148d0  (thumb)

undefined4 * FUN_0c4148d0(undefined4 *param_1,int *param_2,uint *param_3)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  uint auStack_28 [2];
  uint *puStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  auStack_28[0] = (uint)(byte)*param_3;
  puVar5 = param_3;
  if (auStack_28[0] != 0) {
    do {
      puVar5 = (uint *)((int)puVar5 + 1);
    } while (*(byte *)puVar5 != 0);
    auStack_28[0] = (int)puVar5 - (int)param_3;
  }
  uVar4 = 0;
  uStack_1c = 0;
  auStack_28[1] = 0;
  uStack_1a = 0x405;
  puStack_20 = param_3;
  if (*(short *)((int)param_2 + 0xe) == 3) {
    puVar5 = (uint *)param_2[2];
    *param_1 = puVar5;
    if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c41494a;
    while (puVar5 != (uint *)(param_2[2] + *param_2 * 0x20)) {
      if ((uStack_1a & 0x400) == 0) {
        FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c41498e:
        FUN_0ca3dfe4(0x2cc09220,0x7ca);
        uVar4 = extraout_r1_00;
        goto LAB_0c414998;
      }
      uVar1 = *(ushort *)((int)puVar5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c41498e;
      puVar2 = puStack_20;
      if ((uStack_1a & 0x1000) == 0) {
        uVar6 = auStack_28[0];
        if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c414936;
        if (*puVar5 == auStack_28[0]) goto LAB_0c41495e;
      }
      else {
        uVar6 = 0xd - uStack_1c._1_1_;
        if (-1 < (int)((uint)uVar1 << 0x13)) goto LAB_0c414956;
LAB_0c414936:
        if (uVar6 == 0xd - *(byte *)((int)puVar5 + 0xd)) {
          if ((uStack_1a & 0x1000) == 0) goto LAB_0c414960;
          puVar2 = auStack_28;
          goto LAB_0c414960;
        }
      }
      while( true ) {
        puVar5 = puVar5 + 8;
        *param_1 = puVar5;
        if (*(short *)((int)param_2 + 0xe) == 3) break;
LAB_0c41494a:
        uVar6 = 0;
        FUN_0ca3dfe4(0x2cc09220,0x43d);
        puVar5 = extraout_r1;
LAB_0c414956:
        puVar2 = auStack_28;
        if (*puVar5 == uVar6) {
LAB_0c41495e:
          puVar5 = (uint *)puVar5[2];
LAB_0c414960:
          if (puVar2 == puVar5) {
            return param_1;
          }
          iVar3 = FUN_0ca4ed90();
          if (iVar3 == 0) {
            return param_1;
          }
          puVar5 = (uint *)*param_1;
        }
      }
    }
  }
  else {
LAB_0c414998:
    FUN_0ca3dfe4(0x2cc09220,0x483,uVar4);
  }
  return param_1;
}


