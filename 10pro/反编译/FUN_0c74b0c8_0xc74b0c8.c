// FUN_0c74b0c8 @ 0xc74b0c8  (thumb)

void FUN_0c74b0c8(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  
  if ((piRam2013c118 != (int *)0x0) && (iVar11 = *piRam2013c118, *(int *)(iVar11 + 0x70) != 0)) {
    bVar1 = param_3[1];
    puVar6 = (undefined1 *)(uint)*param_3;
    pbVar9 = param_3 + 2;
    if ((puVar6 != (undefined1 *)0x0) &&
       (puVar6 = (undefined1 *)0x0, param_3 + 0xc <= pbVar9 + bVar1)) {
      uVar12 = 0;
      pbVar10 = pbVar9;
      do {
        uVar7 = (uint)pbVar10[8];
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        uVar7 = uVar7 + 0x18;
        if (puVar6 == (undefined1 *)0x0) {
LAB_0c74b1ae:
          puVar6 = (undefined1 *)ctrl_data_init(uVar7);
        }
        else if (uVar12 < uVar7) {
          status_init(puVar6);
          uVar12 = uVar7;
          goto LAB_0c74b1ae;
        }
        func_0x0c4c8980(puVar6,0,uVar7);
        switch(*pbVar10) {
        case 0:
          uVar4 = 0x13;
          break;
        case 1:
          uVar4 = 0x15;
          break;
        case 2:
          uVar4 = 0x12;
          break;
        case 3:
          uVar4 = 0x10;
          break;
        default:
          uVar4 = 0x1b;
        }
        *puVar6 = uVar4;
        puVar6[2] = pbVar10[1];
        *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(pbVar10 + 2);
        uVar2 = *(undefined2 *)(pbVar10 + 6);
        puVar6[9] = 1;
        *(undefined2 *)(puVar6 + 7) = uVar2;
        *(undefined2 *)(puVar6 + 0xb) = 0x7fff;
        uVar5 = (uint)pbVar10[8];
        puVar6[0x17] = pbVar10[8];
        if (uVar5 != 0) {
          func_0x0c4c8db0(puVar6 + 0x18,pbVar10 + 9);
        }
        puVar6[0xd] = pbVar10[uVar5 + 9];
        (**(code **)(iVar11 + 0x70))(0,0x16,puVar6,uVar7);
        bVar3 = *param_3;
        *param_3 = bVar3 - 1;
      } while (((byte)(bVar3 - 1) != 0) &&
              (pbVar8 = pbVar10 + uVar5 + 0x14, pbVar10 = pbVar10 + uVar5 + 10,
              pbVar8 <= pbVar9 + bVar1));
    }
    status_init(puVar6);
  }
  status_init(param_3);
  return;
}


