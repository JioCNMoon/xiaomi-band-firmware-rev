// sensor_temp @ 0xc31005d  (thumb)

undefined4 sensor_temp(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x19c);
  iVar8 = *(int *)(param_1 + 0x1bc);
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar8 + 0x28) == 0)) {
    iVar6 = *(int *)(iVar8 + 0x10);
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar6 >> 3);
    *(undefined4 *)(iVar8 + 0x10) = 0;
    iVar6 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
    if (iVar6 == 0) {
      return 0;
    }
    if ((((0 < *(int *)(param_1 + 0x148)) &&
         (*(undefined4 *)(iVar8 + 0x18) = 0, 1 < *(int *)(param_1 + 0x148))) &&
        (*(undefined4 *)(iVar8 + 0x1c) = 0, 2 < *(int *)(param_1 + 0x148))) &&
       (*(undefined4 *)(iVar8 + 0x20) = 0, 3 < *(int *)(param_1 + 0x148))) {
      *(undefined4 *)(iVar8 + 0x24) = 0;
    }
    *(undefined4 *)(iVar8 + 0x14) = 0;
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(undefined4 *)(iVar8 + 8) = 0;
    }
  }
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  uStack_34 = *puVar5;
  uStack_30 = puVar5[1];
  uVar2 = *(uint *)(iVar8 + 0xc);
  uVar4 = *(uint *)(iVar8 + 0x10);
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar6 = 0;
    puVar5 = (undefined4 *)(param_2 + -4);
    iStack_24 = param_1;
    do {
      puVar5 = puVar5 + 1;
      puVar7 = (ushort *)*puVar5;
      while( true ) {
        if ((int)uVar4 < 1) {
          iVar1 = func_0x0c30a444(&uStack_34,uVar2,uVar4,1);
          if (iVar1 == 0) {
            return 0;
          }
          uVar2 = uStack_2c;
          uVar4 = uStack_28;
        }
        uVar4 = uVar4 - 1;
        if ((int)((uVar2 >> (uVar4 & 0xff)) << 0x1f) < 0) break;
        iVar6 = iVar6 + 1;
        if (*(int *)(param_1 + 0x164) <= iVar6) goto LAB_0c3100ca;
        puVar5 = puVar5 + 1;
        puVar7 = (ushort *)*puVar5;
      }
      iVar6 = iVar6 + 1;
      *puVar7 = (ushort)(1 << (uVar3 & 0xff)) | *puVar7;
    } while (iVar6 < *(int *)(param_1 + 0x164));
LAB_0c3100ca:
    puVar5 = *(undefined4 **)(param_1 + 0x18);
  }
  *puVar5 = uStack_34;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uStack_30;
  *(uint *)(iVar8 + 0xc) = uVar2;
  *(uint *)(iVar8 + 0x10) = uVar4;
  if (*(int *)(param_1 + 0x114) != 0) {
    *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
  }
  return 1;
}


