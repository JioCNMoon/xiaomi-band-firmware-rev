// FUN_0c75d9e8 @ 0xc75d9e8  (thumb)

void FUN_0c75d9e8(undefined4 param_1,ushort *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  byte bVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  byte bStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined1 auStack_30 [16];
  
  puVar10 = puRam2013c12c;
  switch(param_1) {
  case 1:
    uVar6 = param_2[3];
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if (((*(short *)((int)puVar10 + 6) == 0x1101) &&
            (iVar2 = puVar10[4],
            (((uint)(byte)uVar6 << 1 ^ (uint)*(ushort *)(iVar2 + 0x10)) & 0x3f) == 0)) &&
           (iVar3 = FUN_0c130b48(*puVar10,param_2,6), iVar3 == 0)) {
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 4);
          if (*(int *)(param_2 + 6) == 0) {
            if (*(short *)(puVar10 + 1) == 3) {
              *(undefined2 *)(puVar10 + 1) = 1;
              FUN_0c75d970(puVar10);
            }
            goto LAB_0c75da46;
          }
          if (pcRam2013c200 != (code *)0x0) {
            (*pcRam2013c200)(param_2,*(undefined2 *)(iVar2 + 0x10),0);
          }
          FUN_0c757118(puVar10);
          break;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    if (*(int *)(param_2 + 4) != 0) {
      puVar10 = (undefined4 *)ctrl_data_init(4);
      *puVar10 = *(undefined4 *)(param_2 + 4);
      FUN_0c780bb0();
    }
    break;
  case 2:
    param_2[6] = 1;
    param_2[7] = 0;
    if (pcRam2013c20c != (code *)0x0) {
      for (puVar10 = puRam2013c2b8; puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[-2]) {
        if (*(short *)(puVar10 + 5) == (ushort)((ushort)(byte)param_2[3] * 2 + 1)) {
          if (*(byte *)((int)puVar10 + 0x17) < *(byte *)((int)puVar10 + 0x16)) {
            FUN_0c72a0f0(0x2cc82b54,0x2cda03c8,*(byte *)((int)param_2 + 5),(byte)param_2[2],
                         *(byte *)((int)param_2 + 3),(byte)param_2[1],*(byte *)((int)param_2 + 1),
                         (byte)*param_2,(ushort)(byte)param_2[3],*(byte *)((int)puVar10 + 0x17));
            iVar2 = FUN_0c757004(param_2,0x1101,0x10,0,0x2c);
            FUN_0c72a0f0(0x2cc82bd8,0x2cda03c8,iVar2);
            if (iVar2 != 0) {
              puVar4 = *(undefined4 **)(iVar2 + 0x10);
              *(char *)((int)puVar10 + 0x17) = *(char *)((int)puVar10 + 0x17) + '\x01';
              uVar5 = puVar10[3];
              uVar12 = puVar10[1];
              uVar11 = puVar10[2];
              *puVar4 = *puVar10;
              puVar4[1] = uVar12;
              puVar4[2] = uVar11;
              puVar4[3] = uVar5;
              puVar4[6] = *(undefined4 *)(param_2 + 4);
              uVar1 = *(undefined2 *)(puVar10 + 5);
              *(undefined1 *)((int)puVar4 + 0x13) = 0x10;
              *(undefined2 *)(puVar4 + 4) = uVar1;
              *(undefined2 *)(iVar2 + 4) = 4;
              (*pcRam2013c20c)(param_2,*(undefined2 *)(puVar10 + 5));
              status_init(param_2);
              goto LAB_0c75da44;
            }
          }
          break;
        }
      }
    }
    FUN_0c780b84(param_2);
    goto LAB_0c75da44;
  case 3:
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar10 + 6) == 0x1101) &&
           (iVar2 = puVar10[4], *(int *)(param_2 + 4) == *(int *)(iVar2 + 0x18))) {
          if (*(int *)(param_2 + 6) == 0) {
            *(undefined2 *)(puVar10 + 1) = 2;
            uVar6 = param_2[10];
            if (0xfe < uVar6) {
              uVar6 = 0xff;
            }
            *(undefined1 *)(iVar2 + 0x16) = 10;
            *(char *)(iVar2 + 0x12) = (char)uVar6;
            *(ushort *)(iVar2 + 0x14) = param_2[8];
            ctrl_find_widget_by_id(0,10,*(undefined4 *)(param_2 + 4));
            ctrl_stats_usage_event_stop();
            if (pcRam2013c200 != (code *)0x0) {
              (*pcRam2013c200)(param_2,*(undefined2 *)(iVar2 + 0x10),2);
            }
            if (pcRam2013c210 != (code *)0x0) {
              (*pcRam2013c210)(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x14));
            }
          }
          else {
            if (pcRam2013c200 != (code *)0x0) {
              (*pcRam2013c200)(param_2,*(undefined2 *)(iVar2 + 0x10),0);
            }
LAB_0c75dc2a:
            FUN_0c757118(puVar10);
          }
          break;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    break;
  case 4:
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar10 + 6) == 0x1101) &&
           (iVar2 = puVar10[4], *(int *)(param_2 + 4) == *(int *)(iVar2 + 0x18))) {
          FUN_0c72a0f0(0x2cc82ca0,0x2cda03b0,puVar10,*(undefined2 *)(puVar10 + 1));
          if (pcRam2013c200 != (code *)0x0) {
            (*pcRam2013c200)(param_2,*(undefined2 *)(puVar10[4] + 0x10),0);
          }
          if (*(int *)(iVar2 + 0x24) != 0) {
            *(undefined2 *)(puVar10 + 1) = 6;
            FUN_0c72a0f0(0x2cc82c00,0x2cda03b0,puVar10);
            for (piVar9 = *(int **)(iVar2 + 0x24); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[-2])
            {
              FUN_0c72a0f0(0x2cc82c30,(uint)*(ushort *)(*piVar9 + 2) + *piVar9 + 4);
            }
            break;
          }
          goto LAB_0c75dc2a;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    break;
  case 5:
    puVar10 = puRam2013c2b8;
    if (puRam2013c2b8 != (undefined4 *)0x0) {
      do {
        if (*(ushort *)(puVar10 + 5) == ((ushort)(byte)*param_2 * 2 + 1 & 0xff)) {
          uStack_36 = 0;
          uStack_33 = 0;
          uStack_32 = 0;
          uStack_3c = 0xc;
          uStack_3a = 0;
          uStack_38 = 0;
          bStack_34 = (byte)*param_2;
          iVar2 = FUN_0c130b48(puVar10,0x2cda03dc,0x10);
          if (iVar2 == 0) {
            FUN_0c74a7a8(0x2cc82c64,&uStack_3c);
          }
          else {
            FUN_0c754bbc(auStack_30,puVar10,0);
            FUN_0c74a7ec(0x2cc82c58,&uStack_3c,auStack_30);
          }
          if (CONCAT22(uStack_36,uStack_38) != 0) {
            puVar10[4] = CONCAT22(uStack_36,uStack_38);
            status_init(param_2);
            goto LAB_0c75da44;
          }
          FUN_0c72ad28(0x2013c2b8,puVar10);
          status_init(puVar10 + -2);
          goto LAB_0c75de00;
        }
        puVar10 = (undefined4 *)puVar10[-2];
      } while (puVar10 != (undefined4 *)0x0);
    }
    FUN_0c72a0f0(0x2cc82c70);
LAB_0c75de00:
    FUN_0c780a30(param_2);
    goto LAB_0c75da44;
  case 6:
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar10 + 6) == 0x1101) &&
           (iVar2 = puVar10[4], *(int *)(param_2 + 2) == *(int *)(iVar2 + 0x18))) {
          uVar8 = (uint)param_2[1];
          bVar7 = *(byte *)((int)param_2 + uVar8 + 2);
          if (bVar7 != 0) {
            *(byte *)(iVar2 + 0x12) = bVar7 + *(char *)(iVar2 + 0x12);
            FUN_0c75d154(iVar2);
            uVar8 = (uint)param_2[1];
          }
          if (uVar8 < *param_2) {
            if (pcRam2013c208 == (code *)0x0) {
              status_init(param_2);
              if (*(char *)(iVar2 + 0x16) != '\0') {
                ctrl_find_widget_by_id(0,1,*(undefined4 *)(iVar2 + 0x18));
                ctrl_stats_usage_event_stop();
              }
              goto LAB_0c75da44;
            }
            if (*(char *)(iVar2 + 0x16) != '\0') {
              puVar4 = (undefined4 *)FUN_0c72ac14(4);
              *puVar4 = param_2;
              FUN_0c72ac34(iVar2 + 0x24);
              *(char *)(iVar2 + 0x16) = *(char *)(iVar2 + 0x16) + -1;
              (*pcRam2013c208)(*puVar10,*(undefined2 *)(iVar2 + 0x10),
                               (byte *)((int)param_2 + param_2[1] + 4),
                               (uint)*param_2 - (uint)param_2[1] & 0xffff);
              goto LAB_0c75da44;
            }
          }
          break;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    status_init(param_2);
LAB_0c75da44:
    param_2 = (ushort *)0x0;
    break;
  case 8:
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar10 + 6) == 0x1101) &&
           (iVar2 = puVar10[4], *(int *)param_2 == *(int *)(iVar2 + 0x18))) {
          if ((byte)param_2[2] == 0) {
            *(byte *)(iVar2 + 0x13) = *(byte *)(iVar2 + 0x13) & 0xef;
          }
          else {
            *(byte *)(iVar2 + 0x13) = *(byte *)(iVar2 + 0x13) | 0x10;
            FUN_0c75d154();
          }
          break;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    break;
  case 9:
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar10 + 6) == 0x1101) &&
           (iVar2 = puVar10[4], *(int *)param_2 == *(int *)(iVar2 + 0x18))) {
          bVar7 = *(byte *)(iVar2 + 0x13) & 0x10;
          *(byte *)(iVar2 + 0x13) = bVar7;
          *(byte *)(iVar2 + 0x13) = bVar7 | (byte)param_2[2] & 0xe;
          FUN_0c75d154();
          break;
        }
        puVar4 = puVar10 + -2;
        puVar10 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
  }
LAB_0c75da46:
  status_init(param_2);
  return;
}


