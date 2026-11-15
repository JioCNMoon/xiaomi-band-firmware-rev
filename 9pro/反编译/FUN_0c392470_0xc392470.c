//  @ 0xc392470  (thumb)

void FUN_0c392470(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  undefined2 uStack_bc;
  short sStack_ba;
  short sStack_b8;
  undefined2 uStack_b6;
  undefined *puStack_b4;
  undefined1 uStack_b0;
  undefined1 auStack_ac [8];
  short sStack_a4;
  short sStack_a2;
  undefined2 uStack_a0;
  short sStack_9c;
  short sStack_9a;
  short sStack_98;
  short sStack_96;
  undefined2 uStack_70;
  undefined1 uStack_6d;
  int iStack_6c;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  iVar13 = *(int *)(param_1 + 4);
  bVar8 = *(byte *)(param_1 + 8) & 0x7f;
  iVar12 = *(int *)(param_1 + 0xc);
  if (bVar8 == 0x1c) {
    puVar4 = (undefined4 *)func_0x0c1c1298();
    if ((puVar4[1] == 0x2c67d8ac) && ((uint)puVar4[2] < 2)) {
      if (puVar4[0xd] == 0) {
        if (*(short *)(iVar12 + 0x24c) != 0) {
          *(byte *)(puVar4[4] + 0x33) = *(byte *)(puVar4[4] + 0x33) & 0xc1 | 2;
          *(undefined4 *)(puVar4[4] + 0x2c) = *(undefined4 *)(iVar12 + 0x250);
          func_0x0c1c1a90(*puVar4,puVar4[4],puVar4[3]);
        }
        if (*(short *)(iVar12 + 0x25c) != 0) {
          *(byte *)(puVar4[4] + 0x33) = *(byte *)(puVar4[4] + 0x33) & 0xc1 | 8;
          *(undefined4 *)(puVar4[4] + 0x2c) = *(undefined4 *)(iVar12 + 0x260);
          psVar14 = (short *)puVar4[3];
          puVar7 = (undefined2 *)puVar4[4];
LAB_0c3925d4:
          func_0x0c1c1a90(*puVar4,puVar7,psVar14);
        }
      }
    }
    else if ((((puVar4[1] == 0x2c6833d0) &&
              ((puVar4[2] == 3 && (*(char *)(iVar12 + 0x268) != '\0')))) &&
             ((*(byte *)(iVar13 + 0x88) & 7) == 1)) && (puVar4[0xd] == 0x50000)) {
      piVar11 = *(int **)(iVar12 + 0x278);
      for (iVar13 = 0;
          iVar13 != (*(int *)(iVar12 + 0x27c) - (int)*(int **)(iVar12 + 0x278) >> 2) * -0x49249249;
          iVar13 = iVar13 + 1) {
        if (*piVar11 == puVar4[0x11]) {
          iVar13 = ((int)*(short *)(iVar12 + 0x248) - (int)*(short *)(iVar12 + 0x246)) + 1;
          iVar9 = piVar11[4] - piVar11[3] >> 1;
          if (iVar9 <= iVar13) {
            iVar13 = iVar9;
          }
          if (puVar4[0xe] + 1 != iVar13) {
            return;
          }
          psVar14 = (short *)puVar4[3];
          func_0x0c1c3e7c(&uStack_70);
          if (*(char *)(iVar12 + 0x268) == '\x02') {
            uStack_70 = 0x7fff;
          }
          iStack_6c = *(undefined4 *)(iVar12 + 0x270);
          uStack_44 = *(undefined4 *)(iVar12 + 0x274);
          uStack_40 = *(undefined2 *)(iVar12 + 0x26c);
          uVar1 = *(ushort *)(iVar12 + 0x26a);
          sStack_98 = (short)((uint)((((int)*psVar14 + (int)psVar14[2]) -
                                     ((int)*psVar14 + (int)psVar14[2] >> 0x1f)) * 0x8000) >> 0x10);
          sStack_9c = sStack_98 - (uVar1 >> 1);
          sStack_98 = sStack_98 + (uVar1 >> 1);
          sStack_96 = (short)((uint)((((int)psVar14[1] + (int)psVar14[3]) -
                                     ((int)psVar14[1] + (int)psVar14[3] >> 0x1f)) * 0x8000) >> 0x10)
          ;
          sStack_9a = sStack_96 - (uVar1 >> 1);
          sStack_96 = sStack_96 + (uVar1 >> 1);
          psVar14 = &sStack_9c;
          puVar7 = &uStack_70;
          goto LAB_0c3925d4;
        }
        piVar11 = piVar11 + 7;
      }
    }
  }
  else if (bVar8 == 0x1b) {
    puVar4 = (undefined4 *)func_0x0c1c1298();
    if (puVar4[0xd] == 0x60000) {
      if (puVar4[0xe] == 2) {
        puVar4 = (undefined4 *)puVar4[6];
        uVar10 = *(undefined4 *)(iVar12 + 0x250);
      }
      else {
        if (puVar4[0xe] != 0) {
          return;
        }
        puVar4 = (undefined4 *)puVar4[6];
        uVar10 = *(undefined4 *)(iVar12 + 0x260);
      }
      *puVar4 = uVar10;
    }
    else if ((((puVar4[0xd] == 0x50000) && (psVar14 = (short *)puVar4[9], psVar14 != (short *)0x0))
             && (psVar5 = (short *)puVar4[10], psVar5 != (short *)0x0)) &&
            ((*(byte *)(iVar13 + 0x88) & 7) == 1)) {
      piVar11 = *(int **)(iVar12 + 0x278);
      for (iVar9 = 0;
          iVar9 != (*(int *)(iVar12 + 0x27c) - (int)*(int **)(iVar12 + 0x278) >> 2) * -0x49249249;
          iVar9 = iVar9 + 1) {
        if (*piVar11 == puVar4[0x11]) {
          iVar12 = piVar11[1];
          if ((char)piVar11[6] == '\0') {
            return;
          }
          func_0x0c1c35b4(&sStack_9c,(int)*psVar14,(int)psVar14[1],(int)*psVar5,(int)psVar5[1],3);
          uVar10 = func_0x0c1c191c(&sStack_9c,0);
          sVar3 = *(short *)(iVar13 + 0x1a);
          sVar2 = *(short *)(iVar13 + 0x16);
          func_0x0c1ba580(auStack_ac,iVar13 + 0x14);
          uStack_a0 = 0xff;
          iVar9 = (int)(short)((sVar3 + 1) - sVar2);
          if (iVar9 < 0) {
            iVar9 = iVar9 + 7;
          }
          sStack_a4 = sVar2 + (short)(iVar9 >> 3);
          puStack_b4 = &UNK_0c240509;
          uStack_b0 = 3;
          sStack_a2 = sVar3;
          uVar6 = func_0x0c1c191c(&puStack_b4,0);
          func_0x0c1c3e7c(&uStack_70);
          uStack_6d = 0x33;
          uStack_bc = *(undefined2 *)puVar4[9];
          sStack_b8 = *(short *)puVar4[10] + -1;
          sStack_ba = ((undefined2 *)puVar4[9])[1];
          sVar2 = ((short *)puVar4[10])[1];
          if (sVar2 <= sStack_ba) {
            sStack_ba = sVar2;
          }
          uStack_b6 = *(undefined2 *)(iVar13 + 0x1a);
          iStack_6c = iVar12;
          func_0x0c1c1a90(*puVar4,&uStack_70,&uStack_bc);
          func_0x0c1c19b0(uVar10);
          func_0x0c1c19b0(uVar6);
          return;
        }
        piVar11 = piVar11 + 7;
      }
    }
  }
  return;
}


