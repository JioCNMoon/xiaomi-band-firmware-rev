// FUN_0c6a8a9c @ 0xc6a8a9c  (thumb)

undefined4 FUN_0c6a8a9c(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  int *piStack_70;
  undefined1 auStack_68 [68];
  
  if ((param_1 != (undefined4 *)0x0) && (pbVar10 = (byte *)*param_1, pbVar10 != (byte *)0x0)) {
    if (param_2 == (int *)0x0) {
LAB_0c6a8bae:
      piVar11 = *(int **)(pbVar10 + 4);
      if (piVar11 == (int *)0x0) {
        bVar8 = 0;
        bVar5 = 0xff;
      }
      else {
        uVar9 = 0;
        bVar5 = 0xff;
        bVar1 = pbVar10[1];
        piStack_70 = (int *)0x0;
LAB_0c6a8bc4:
        bVar8 = (byte)uVar9;
        if (bVar1 != 0) {
          piVar13 = piVar11;
          do {
            while( true ) {
              if (*piVar13 != 0) {
                FUN_0ca57f88();
                *piVar13 = 0;
              }
              if (piVar13[4] == 0) break;
              FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
              piVar14 = piVar13 + 5;
              piVar13[4] = 0;
              *(undefined1 *)(piVar13 + 3) = 0;
              piVar13 = piVar14;
              if (piVar14 == piVar11 + (short)(ushort)bVar1 * 5) goto LAB_0c6a8bfc;
            }
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar13 = piVar13 + 5;
          } while (piVar13 != piVar11 + (short)(ushort)bVar1 * 5);
        }
LAB_0c6a8bfc:
        FUN_0ca57f88(piVar11);
        *(int **)(pbVar10 + 4) = piStack_70;
      }
LAB_0c6a8c08:
      pbVar10[1] = bVar8;
      pbVar10[8] = bVar5;
      return 0;
    }
    uVar4 = param_2[1];
    if (-1 < (int)uVar4) {
      if (uVar4 == 0) goto LAB_0c6a8bae;
      if (*param_2 != 0) {
        if ((8 < (int)uVar4) || ((*pbVar10 != 0 && ((int)(uint)*pbVar10 < (int)uVar4)))) {
          return 0xffffffde;
        }
        piStack_70 = (int *)ps_record_2(uVar4,0x14);
        if (piStack_70 == (int *)0x0) {
          return 0xfffffff4;
        }
        uVar9 = 0;
        piVar11 = piStack_70;
        do {
          iVar3 = ps_record_2(1,0x18);
          piVar11[4] = iVar3;
          bVar8 = (byte)uVar4;
          if (iVar3 == 0) {
LAB_0c6a8cfe:
            uVar7 = 0xfffffff4;
            uVar2 = (ushort)uVar4 & 0xff;
            goto LAB_0c6a8ca6;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          FUN_0ca46938(auStack_68,0x40,0x2cc66b40,uVar9);
          iVar3 = FUN_0ca4e878(auStack_68);
          *piVar11 = iVar3;
          if (iVar3 == 0) goto LAB_0c6a8cfe;
          iVar3 = *param_2;
          *(ushort *)(piVar11 + 1) = (ushort)(uVar9 & 0xff) | (ushort)((uVar9 & 0xff) << 8);
          puVar12 = (uint *)piVar11[4];
          piVar11 = piVar11 + 5;
          puVar12[1] = *(uint *)(iVar3 + uVar9 * 8);
          uVar6 = *(uint *)(*param_2 + uVar9 * 8 + 4);
          puVar12[5] = 0;
          puVar12[2] = uVar6;
          puVar12[3] = 0;
          uVar9 = uVar9 + 1;
          iVar3 = (**(code **)(iRam200eb21c + 0x78))();
          if (iVar3 == 0) {
            *puVar12 = 0;
            *(undefined2 *)(puVar12 + 4) = 0;
          }
          else {
            uVar2 = *(ushort *)(iVar3 + 2);
            *(undefined2 *)(puVar12 + 4) = 0;
            *puVar12 = (uint)uVar2;
          }
          bVar5 = pbVar10[0x10];
          if (bVar5 == 0) {
            bVar5 = 1;
          }
          *(byte *)((int)puVar12 + 0x12) = bVar5;
          bVar5 = pbVar10[0x11];
          if (bVar5 == 0) {
            bVar5 = 1;
          }
          *(byte *)((int)puVar12 + 0x13) = bVar5;
        } while ((int)uVar9 < (int)uVar4);
        uVar9 = uVar4 & 0xff;
        uVar2 = (ushort)uVar9;
        uVar6 = *(uint *)(pbVar10 + 0xc);
        if ((uVar6 == 0) || ((uVar6 < 0x1000000 && (uVar4 - 1 <= 0xffffff - uVar6)))) {
          bVar5 = 0;
          piVar11 = piStack_70;
          if (uVar6 == 0) goto LAB_0c6a8c74;
          do {
            if (0xffffff < uVar6) {
              uVar6 = 0xffffffff;
              goto LAB_0c6a8c5e;
            }
            iVar3 = uVar6 + 1;
            while( true ) {
              *(int *)(pbVar10 + 0xc) = iVar3;
LAB_0c6a8c5e:
              bVar5 = bVar5 + 1;
              piVar11[2] = uVar6;
              piVar11 = piVar11 + 5;
              if (uVar9 <= bVar5) {
                piVar11 = *(int **)(pbVar10 + 4);
                bVar1 = pbVar10[1];
                if (piVar11 != (int *)0x0) {
                  bVar5 = 0;
                  goto LAB_0c6a8bc4;
                }
                *(int **)(pbVar10 + 4) = piStack_70;
                bVar5 = 0;
                goto LAB_0c6a8c08;
              }
              uVar6 = *(uint *)(pbVar10 + 0xc);
              if (uVar6 != 0) break;
LAB_0c6a8c74:
              iVar3 = 2;
              uVar6 = 1;
            }
          } while( true );
        }
        uVar7 = 0xffffffde;
LAB_0c6a8ca6:
        piVar11 = piStack_70;
        do {
          while( true ) {
            if (*piVar11 != 0) {
              FUN_0ca57f88();
              *piVar11 = 0;
            }
            if (piVar11[4] == 0) break;
            FUN_0c6a8178(piVar11[4],(char)piVar11[3]);
            piVar13 = piVar11 + 5;
            piVar11[4] = 0;
            *(undefined1 *)(piVar11 + 3) = 0;
            piVar11 = piVar13;
            if (piStack_70 + (short)uVar2 * 5 == piVar13) goto LAB_0c6a8cd4;
          }
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar11 = piVar11 + 5;
        } while (piStack_70 + (short)uVar2 * 5 != piVar11);
LAB_0c6a8cd4:
        FUN_0ca57f88(piStack_70);
        return uVar7;
      }
    }
  }
  return 0xffffffea;
}


