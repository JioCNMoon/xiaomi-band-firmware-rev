// FUN_0c74b1d4 @ 0xc74b1d4  (thumb)

void FUN_0c74b1d4(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  if ((piRam2013c118 != (int *)0x0) && (iVar6 = *piRam2013c118, *(int *)(iVar6 + 0x70) != 0)) {
    pbVar5 = param_3 + 2;
    pbVar4 = (byte *)(uint)*param_3;
    pbVar2 = pbVar5 + param_3[1];
    if (pbVar4 != (byte *)0x0) {
      pbVar8 = param_3 + 0x1a;
      pbVar4 = (byte *)0x0;
      if (pbVar8 <= pbVar2) {
        uVar7 = 0;
        do {
          uVar3 = (uint)pbVar5[0x17];
          if (uVar3 == 0) {
            uVar3 = 1;
          }
          uVar3 = uVar3 + 0x18;
          if (pbVar4 == (byte *)0x0) {
LAB_0c74b2de:
            pbVar4 = (byte *)ctrl_data_init(uVar3);
          }
          else if (uVar7 < uVar3) {
            status_init(pbVar4);
            uVar7 = uVar3;
            goto LAB_0c74b2de;
          }
          func_0x0c4c8980(pbVar4,0,uVar3);
          *pbVar4 = *pbVar5 & 0x1f;
          pbVar4[1] = (byte)(((uint)*pbVar5 << 0x19) >> 0x1e);
          pbVar4[2] = pbVar5[2];
          *(undefined4 *)(pbVar4 + 3) = *(undefined4 *)(pbVar5 + 3);
          *(undefined2 *)(pbVar4 + 7) = *(undefined2 *)(pbVar5 + 7);
          pbVar4[9] = pbVar5[9];
          pbVar4[10] = pbVar5[10];
          pbVar4[0xb] = pbVar5[0xb];
          pbVar4[0xc] = pbVar5[0xc];
          pbVar4[0xd] = pbVar5[0xd];
          *(undefined2 *)(pbVar4 + 0xe) = *(undefined2 *)(pbVar5 + 0xe);
          pbVar4[0x10] = pbVar5[0x10];
          *(undefined4 *)(pbVar4 + 0x11) = *(undefined4 *)(pbVar5 + 0x11);
          *(undefined2 *)(pbVar4 + 0x15) = *(undefined2 *)(pbVar5 + 0x15);
          bVar1 = pbVar5[0x17];
          pbVar4[0x17] = bVar1;
          if (bVar1 != 0) {
            func_0x0c4c8db0(pbVar4 + 0x18,pbVar8);
          }
          (**(code **)(iVar6 + 0x70))(0,0x16,pbVar4,uVar3);
          bVar1 = *param_3;
          pbVar5 = pbVar5 + pbVar4[0x17] + 0x18;
          pbVar8 = pbVar5 + 0x18;
          *param_3 = bVar1 - 1;
        } while (((byte)(bVar1 - 1) != 0) && (pbVar8 <= pbVar2));
      }
    }
    status_init(pbVar4);
  }
  status_init(param_3);
  return;
}


