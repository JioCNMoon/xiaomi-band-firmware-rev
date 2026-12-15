// FUN_0ca95a30 @ 0xca95a30  (thumb)

undefined4 FUN_0ca95a30(int *param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  if ((param_2 <= param_3) && (1 < (int)param_3 - (int)param_2)) {
    puVar4 = param_2 + 1;
    uVar2 = *param_2;
    func_0x0cbbb510(param_1[0x10] + 0x20,0,0x28);
    if ((puVar4 <= param_3) &&
       (uVar6 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8),
       uVar6 <= (uint)((int)param_3 - (int)puVar4))) {
      puVar7 = (ushort *)(uVar6 + (int)puVar4);
      if (puVar4 < puVar7) {
        if (uVar2 != 0x100) {
          uVar6 = 0;
          do {
            puVar8 = puVar4 + 1;
            uVar1 = *puVar4 >> 8;
            uVar3 = (ushort)((*puVar4 & 0xff) << 8);
            uVar2 = uVar3 | uVar1;
            if ((short)param_1[4] == 0x303) {
              if ((((uVar3 >> 8) - 1 < 6) && ((uVar1 & 0xfd) == 1)) &&
                 (((iVar5 = param_1[0x10], iVar5 != 0 &&
                   ((*(char *)(iVar5 + 0xb) == '\x01' &&
                    (puVar4 = *(ushort **)(iVar5 + 0x4c), puVar4 != (ushort *)0x0)))) ||
                  (puVar4 = *(ushort **)(*param_1 + 0x7c), puVar4 != (ushort *)0x0)))) {
                uVar1 = *puVar4;
                while (uVar1 != 0) {
                  if (uVar2 == uVar1) goto LAB_0ca95a9a;
                  puVar4 = puVar4 + 1;
                  uVar1 = *puVar4;
                }
              }
            }
            else {
LAB_0ca95a9a:
              if (uVar6 + 1 < 0x14) {
                *(ushort *)(param_1[0x10] + (uVar6 + 0x10) * 2) = uVar2;
                uVar6 = uVar6 + 1;
              }
            }
            if (puVar7 <= puVar8) {
              if (param_3 == puVar8) {
                if (uVar6 != 0) {
                  *(undefined2 *)(param_1[0x10] + (uVar6 + 0x10) * 2) = 0;
                  return 0;
                }
                goto LAB_0ca95af6;
              }
              break;
            }
            puVar4 = puVar8;
          } while ((int)puVar7 - (int)puVar8 != 1);
        }
      }
      else if (param_3 == puVar4) {
LAB_0ca95af6:
        FUN_0ca93d54(param_1,0x28,0xffff9200);
        return 0xffff9200;
      }
    }
  }
  FUN_0ca93d54(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}


