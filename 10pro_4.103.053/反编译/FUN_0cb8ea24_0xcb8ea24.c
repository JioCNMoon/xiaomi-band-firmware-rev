// FUN_0cb8ea24 @ 0xcb8ea24  (thumb)

void FUN_0cb8ea24(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  
  piVar10 = piRam2014f96c;
  uStack_3a = param_1;
  if (piRam2014f96c != (int *)0x0) {
    do {
      if ((char)piVar10[4] == *(char *)((int)param_4 + 0xe)) {
        if (param_3 == 0xf0) {
          uVar1 = *(ushort *)((int)piVar10 + 0xe);
          uVar11 = uVar1 & 0x80;
          *(ushort *)((int)piVar10 + 0xe) = uVar1 & 0xbf;
          if ((uVar1 & 0x80) == 0) {
            if (*(int *)(*piVar10 + 0x18) << 0x13 < 0) {
              sStack_30 = 0;
              uStack_36 = (undefined2)uVar11;
              uStack_38 = 0x10;
              uStack_34 = *(byte *)(piVar10 + 4) + 0x400000;
              uStack_2e = uVar11;
              uStack_2a = uStack_36;
              iVar4 = FUN_0ca4ed90(*piVar10 + 4,0x2ce9d6ec,0xc);
              if (iVar4 == 0) {
                iVar4 = FUN_0ca4ed90(*piVar10 + 0x12,0x2ce9d6fa,2);
                if (iVar4 == 0) {
                  uVar11 = (uint)*(ushort *)(*piVar10 + 0x10);
                }
              }
              sStack_30 = (short)uVar11;
              uVar3 = FUN_0cb99634((char)piVar10[4],*(undefined1 *)piVar10[2]);
              uStack_2e = CONCAT22(uStack_2e._2_2_,uVar3);
              uVar3 = FUN_0cb99644((char)piVar10[4]);
              uStack_2e = CONCAT22(uVar3,(undefined2)uStack_2e);
              FUN_0cb7ee28(0,&uStack_38);
              if (sStack_30 == 0) {
                uVar8 = FUN_0cb7c6a4(uStack_34);
                puVar6 = (undefined2 *)FUN_0cb7c3a0(uVar8,1,0,0x13,0);
                *(undefined1 *)(puVar6 + 1) = 0x1c;
                *puVar6 = 0x1135;
                FUN_0cb61320((int)puVar6 + 3,*piVar10 + 4,0x10);
                FUN_0cb7c7b0(uVar8);
              }
            }
            if (pcRam2014f8c0 != (code *)0x0) {
              (*pcRam2014f8c0)(0,*piVar10,(short)piVar10[3]);
            }
          }
          else {
            FUN_0cb5ff10(0x2014f96c,piVar10);
            FUN_0cb8d8d8(piVar10);
          }
          goto LAB_0cb8eada;
        }
        iVar4 = FUN_0cb5ff6c(0x2014f97c,8,2,&uStack_3a);
        if (iVar4 == 0) {
          FUN_0cb5f1e4(0x2cd73df0,param_3,uStack_3a);
          goto LAB_0cb8eada;
        }
        if (param_3 == 0xf1) {
          if (pcRam2014f8d0 == (code *)0x0) {
            FUN_0cb5f1e4(0x2cd73d88);
            uVar8 = 6;
          }
          else {
            if (((*piVar10 != 0) &&
                ((uint)*(byte *)((int)param_4 + 0xf) <= (uint)*(byte *)((int)piVar10 + 0x11))) &&
               ((ushort)*(byte *)(piVar10[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1) <
                *(ushort *)(piVar10 + 3))) {
              uVar3 = *(undefined2 *)(iVar4 + 8);
              puVar5 = (undefined4 *)FUN_0cb5fdb4(0x18);
              puVar5[3] = piVar10;
              iVar9 = iRam2014f7d4;
              iRam2014f7d4 = iRam2014f7d4 + 1;
              *puVar5 = 0;
              puVar5[1] = iVar9;
              puVar5[2] = param_4;
              bVar2 = *(byte *)(piVar10[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1);
              iVar9 = *piVar10;
              *(undefined2 *)(puVar5 + 5) = param_2;
              puVar5[4] = iVar9 + (uint)bVar2 * 0x20;
              *(undefined2 *)((int)puVar5 + 0x16) = uVar3;
              FUN_0cb5fdd0(0x2014f974,puVar5);
              (*pcRam2014f8d0)(iVar4,puVar5[1],puVar5[4]);
              return;
            }
            FUN_0cb5f1e4(0x2cd73d44);
            uVar8 = 10;
          }
        }
        else if (param_3 - 0xf2U < 2) {
          if (pcRam2014f8d4 == (code *)0x0) {
            FUN_0cb5f1e4(0x2cd73dbc);
            uVar8 = 6;
            uVar7 = extraout_r1_00;
          }
          else {
            if (((*piVar10 != 0) &&
                ((uint)*(byte *)((int)param_4 + 0xf) <= (uint)*(byte *)((int)piVar10 + 0x11))) &&
               ((ushort)*(byte *)(piVar10[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1) <
                *(ushort *)(piVar10 + 3))) {
              uVar3 = *(undefined2 *)(iVar4 + 8);
              puVar5 = (undefined4 *)FUN_0cb5fdb4(0x18);
              puVar5[3] = piVar10;
              iVar9 = iRam2014f7d4;
              iRam2014f7d4 = iRam2014f7d4 + 1;
              *puVar5 = 1;
              puVar5[1] = iVar9;
              puVar5[2] = param_4;
              bVar2 = *(byte *)(piVar10[1] + (uint)*(byte *)((int)param_4 + 0xf) + -1);
              iVar9 = *piVar10;
              *(undefined2 *)(puVar5 + 5) = param_2;
              puVar5[4] = iVar9 + (uint)bVar2 * 0x20;
              *(undefined2 *)((int)puVar5 + 0x16) = uVar3;
              FUN_0cb5fdd0(0x2014f974,puVar5);
              (*pcRam2014f8d4)(iVar4,puVar5[1],puVar5[4],*param_4,*(undefined2 *)((int)param_4 + 6),
                               *(undefined2 *)(param_4 + 1));
              return;
            }
            FUN_0cb5f1e4(0x2cd73d44);
            uVar8 = 10;
            uVar7 = extraout_r1;
          }
          if (*(short *)(param_4 + 2) == 0) {
            FUN_0cbb5f4c(*param_4,uVar7,uVar8);
            FUN_0cbb5f4c(param_4);
            return;
          }
        }
        else {
          uVar8 = 0;
        }
        goto LAB_0cb8eadc;
      }
      piVar10 = (int *)piVar10[-1];
    } while (piVar10 != (int *)0x0);
  }
  FUN_0cb5f1e4(0x2cd73e34,param_3);
LAB_0cb8eada:
  uVar8 = 0x12;
LAB_0cb8eadc:
  FUN_0cb99118(param_4,param_3,uVar8);
  return;
}


