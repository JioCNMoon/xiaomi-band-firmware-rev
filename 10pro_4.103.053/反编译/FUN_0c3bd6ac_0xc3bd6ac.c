// FUN_0c3bd6ac @ 0xc3bd6ac  (thumb)

byte * FUN_0c3bd6ac(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  iVar2 = (int)param_3 - (int)param_2;
  uVar3 = param_4;
  if (1 < iVar2) goto LAB_0c3bd6c0;
  do {
    uVar9 = FUN_0ca47fd4();
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    param_1 = (int)uVar9;
    uVar3 = param_4;
LAB_0c3bd6c0:
    pbVar7 = param_2;
    do {
      param_4 = (uint)*pbVar7;
      pbVar8 = pbVar7 + 1;
      if ((param_4 == 0x3a) && (param_4 = (uint)pbVar7[1], param_4 == 0x5d)) {
        if (param_3 != pbVar7) {
          uVar1 = *(ushort *)(param_1 + 0xc);
          uVar5 = (int)pbVar7 - (int)param_2;
          if (uVar5 < 0xfffffff0) {
            if (uVar5 < 0xb) {
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar5 * '\x02');
              puVar4 = (undefined1 *)((int)&uStack_34 + 1);
            }
            else {
              uVar6 = uVar5 + 0x10 & 0xfffffff0;
              puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar6);
              uStack_34 = uVar6 | 1;
              uStack_30 = uVar5;
              puStack_2c = puVar4;
            }
            if (param_2 != pbVar7) {
              iVar2 = func_0x0c595e30(puVar4,param_2,uVar5);
              puVar4 = (undefined1 *)(iVar2 + uVar5);
            }
            *puVar4 = 0;
            puVar4 = puStack_2c;
            uVar5 = uStack_30;
            if (-1 < (int)(uStack_34 << 0x1f)) {
              puVar4 = (undefined1 *)((int)&uStack_34 + 1);
              uVar5 = uStack_34 >> 1 & 0x7f;
            }
            (**(code **)(**(int **)(param_1 + 4) + 0x18))
                      (*(int **)(param_1 + 4),puVar4,puVar4 + uVar5);
            param_3 = (byte *)(uStack_34 << 0x1f);
            puVar4 = puStack_2c;
            if (-1 < (int)param_3) {
              puVar4 = (undefined1 *)((int)&uStack_34 + 1);
            }
            param_2 = (byte *)FUN_0c9c1fa8(puVar4,uVar1 & 1);
            param_4 = uStack_34 << 0x1f;
            if ((int)param_4 < 0) {
              FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
            }
            if (param_2 != (byte *)0x0) {
              *(ushort *)(uVar3 + 0x50) = (ushort)param_2 | *(ushort *)(uVar3 + 0x50);
              return pbVar7 + 2;
            }
          }
        }
        break;
      }
      pbVar7 = pbVar8;
    } while (param_2 + iVar2 + -1 != pbVar8);
  } while( true );
}


