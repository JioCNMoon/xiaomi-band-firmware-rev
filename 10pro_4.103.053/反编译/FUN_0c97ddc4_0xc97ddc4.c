// FUN_0c97ddc4 @ 0xc97ddc4  (thumb)

void FUN_0c97ddc4(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_60;
  uint uStack_5c;
  ushort uStack_58;
  ushort uStack_54;
  uint uStack_50;
  uint uStack_4c;
  ushort uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  byte abStack_36 [6];
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c97ce78(param_1,0x21,abStack_36 + 2,1);
  FUN_0c97ce78(param_1,0x20,&uStack_30,1);
  uVar3 = (uint)*(byte *)(param_1 + 0x83);
  uVar5 = uStack_30 & 0xff | (abStack_36[2] & 1) << 8;
  if (((int)(uVar5 + uVar3 * -2) < 0 == SBORROW4(uVar5,uVar3 * 2)) && (uVar3 != 0)) {
    uVar5 = (uint)(ushort)((short)((int)(uVar5 - uVar3) / (int)uVar3) *
                          (ushort)*(byte *)(param_1 + 0x83));
    uVar3 = uVar5 * 3 & 0xffff;
    if (0x300 < uVar3) {
      uVar3 = 0x300;
      uVar5 = 0x100;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x87) << 0x1f) < 0) {
      FUN_0c97ce78(param_1,0x22,abStack_36 + 2,3);
      *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) & 0xfe;
    }
    FUN_0c97ce78(param_1,0x22,param_1 + 0x88,uVar3);
    piVar8 = *(int **)(param_1 + 100);
    uStack_30 = uRam2ccef40c;
    uStack_2c = uRam2ccef410;
    if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
      piVar10 = (int *)(param_1 + 0x388);
      func_0x0c596e18(piVar10,0,0x400);
      uVar3 = (uint)*(byte *)(*piVar8 + 9);
      if (uVar3 == 0) {
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
      }
      else {
        uVar11 = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_54 = 0;
        uStack_4c = 0;
        uStack_50 = 0;
        do {
          while (iVar6 = uVar11 * 0xd0 + *(int *)(param_1 + 0x60), *(char *)(iVar6 + 0xa1) == '\0')
          {
            uVar11 = uVar11 + 1;
            if (uVar3 <= (uVar11 & 0xff)) goto LAB_0c97df64;
          }
          switch(uVar11 & 0xff) {
          case 0:
            abStack_36[1] = 1;
            FUN_0c97d694(param_1,0x43,abStack_36 + 1);
            FUN_0c97ce78(param_1,0x45,abStack_36,1);
            uStack_50 = (uint)abStack_36[0];
            FUN_0c97ce78(param_1,0x48,abStack_36,1);
            uStack_3c = (uint)abStack_36[0];
            FUN_0c97ce78(param_1,0x44,abStack_36,1);
            abStack_36[1] = 3;
            FUN_0c97d694(param_1,0x43,abStack_36 + 1);
            FUN_0c97ce78(param_1,0x48,abStack_36,1);
            uStack_40 = (uint)abStack_36[0];
            break;
          case 1:
            abStack_36[1] = 4;
            FUN_0c97d694(param_1,0x43,abStack_36 + 1);
            FUN_0c97ce78(param_1,0x45,abStack_36,1);
            uStack_4c = (uint)abStack_36[0];
            FUN_0c97ce78(param_1,0x48,abStack_36,1);
            uStack_48 = (ushort)abStack_36[0];
            FUN_0c97ce78(param_1,0x44,abStack_36,1);
            break;
          case 2:
            abStack_36[1] = 5;
            FUN_0c97d694(param_1,0x43,abStack_36 + 1);
            FUN_0c97ce78(param_1,0x45,abStack_36,1);
            uStack_44 = (uint)abStack_36[0];
            FUN_0c97ce78(param_1,0x48,abStack_36,1);
            uStack_54 = (ushort)abStack_36[0];
            FUN_0c97ce78(param_1,0x44,abStack_36,1);
            break;
          case 3:
            abStack_36[1] = 7;
            FUN_0c97d694(param_1,0x43,abStack_36 + 1);
            FUN_0c97ce78(param_1,0x45,abStack_36,1);
            uStack_60 = (uint)abStack_36[0];
            FUN_0c97ce78(param_1,0x48,abStack_36,1);
            uStack_58 = (ushort)abStack_36[0];
            FUN_0c97ce78(param_1,0x44,abStack_36,1);
          }
          if ((*(uint *)(param_1 + 0x74) != 0) &&
             (uVar3 = *(uint *)(iVar6 + 0x98) / *(uint *)(param_1 + 0x74),
             *(char *)((int)&uStack_30 + uVar11) = (char)uVar3, (uVar3 & 0xff) == 0)) {
            *(undefined1 *)((int)&uStack_30 + uVar11) = 1;
          }
          piVar8 = *(int **)(param_1 + 100);
          uVar11 = uVar11 + 1;
          uVar3 = (uint)*(byte *)(*piVar8 + 9);
        } while ((uVar11 & 0xff) < uVar3);
      }
LAB_0c97df64:
      if (uVar5 == 0) {
        uVar11 = 0;
        uStack_5c = 0;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x83);
        if (bVar1 == 0) {
          return;
        }
        uVar3 = 0;
        iVar6 = param_1;
        do {
          uVar11 = uVar3 / bVar1;
          bVar2 = *(byte *)(iVar6 + 0x8a);
          uVar4 = (uint)bVar2 << 0x10;
          if ((bVar2 & 0x10) == 0) {
            uVar4 = uVar4 & 0x1f0000 | (uint)*(ushort *)(iVar6 + 0x88);
          }
          else {
            uVar4 = (uVar4 & 0xf0000 | (uint)*(ushort *)(iVar6 + 0x88)) - 0x100000;
          }
          uVar3 = uVar3 + 1;
          iVar6 = iVar6 + 3;
          if (uVar11 < 0x20) {
            *(uint *)(param_1 + ((bVar2 & 0xe0) + uVar11 + 0xe2) * 4) = uVar4;
          }
        } while (uVar3 != uVar5);
        uVar3 = (uint)*(byte *)(*piVar8 + 9);
        uStack_5c = uVar11 & 0xff;
      }
      uVar5 = *(uint *)(param_1 + 0x7c);
      do {
        if (uVar3 != 0) {
          uVar4 = 0;
          do {
            iVar6 = uVar4 * 0xd0 + *(int *)(param_1 + 0x60);
            if ((*(char *)(iVar6 + 0xa1) != '\0') &&
               (uVar5 == (uint)*(byte *)((int)&uStack_30 + uVar4) *
                         (uVar5 / *(byte *)((int)&uStack_30 + uVar4)))) {
              uVar3 = *(uint *)(iVar6 + 0x94);
              uVar5 = *(uint *)(iVar6 + 4);
              bVar12 = uVar5 <= uVar3;
              if (bVar12) {
                uVar3 = uVar5 - 1;
              }
              if (bVar12) {
                *(uint *)(iVar6 + 0x94) = uVar3;
              }
              switch(uVar4 & 0xff) {
              case 0:
                *(uint *)(*(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18 + 0xc) =
                     (uStack_40 * 13000 + (piVar10[0x60] - piVar10[0x40])) * 0x10 + 0x7fffff;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                if (*(uint *)(iVar9 + 0xc) < 0x800064) {
                  *(undefined4 *)(iVar9 + 0xc) = 0x800064;
                  iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                }
                *(uint *)(iVar9 + 8) =
                     (uStack_3c * 13000 + (piVar10[0x20] - *piVar10)) * 0x10 + 0x7fffff;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                if (*(uint *)(iVar9 + 8) < 0x800064) {
                  *(undefined4 *)(iVar9 + 8) = 0x800064;
                  iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                }
                *(uint *)(iVar9 + 0x10) = ((uStack_50 << 3) / 10) * 1000;
                *(short *)(*(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18 + 0x16) =
                     (short)uStack_40;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                uVar7 = (ushort)uStack_3c;
                break;
              case 1:
                *(int *)(*(int *)(iVar6 + 0x78) + uVar3 * 0x18 + 8) = piVar10[0x80];
                *(uint *)(*(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18 + 0x10) =
                     ((uStack_4c << 3) / 10) * 1000;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                uVar7 = uStack_48;
                break;
              case 2:
                *(int *)(*(int *)(iVar6 + 0x78) + uVar3 * 0x18 + 8) = piVar10[0xa0];
                *(uint *)(*(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18 + 0x10) =
                     ((uStack_44 << 3) / 10) * 1000;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                uVar7 = uStack_54;
                break;
              case 3:
                iVar9 = param_1 + uStack_5c * 4;
                if (*(int *)(iVar9 + 0x688) < *(int *)(iVar9 + 0x708)) {
                  iVar9 = (piVar10[0xe0] - piVar10[0xc0]) * 0x28 + 0x7fffff;
                }
                else {
                  iVar9 = 0x800063;
                }
                *(int *)(*(int *)(iVar6 + 0x78) + uVar3 * 0x18 + 8) = iVar9;
                *(uint *)(*(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18 + 0x10) =
                     ((uStack_60 << 3) / 10) * 1000;
                iVar9 = *(int *)(iVar6 + 0x78) + *(int *)(iVar6 + 0x94) * 0x18;
                uVar7 = uStack_58;
                break;
              default:
                goto LAB_0c97e1e6;
              }
              *(ushort *)(iVar9 + 0x14) = uVar7;
              *(int *)(iVar6 + 0x94) = *(int *)(iVar6 + 0x94) + 1;
LAB_0c97e1e6:
              piVar8 = *(int **)(param_1 + 100);
              uVar5 = *(uint *)(param_1 + 0x7c);
              uVar3 = (uint)*(byte *)(*piVar8 + 9);
            }
            uVar4 = uVar4 + 1;
          } while ((uVar4 & 0xff) < uVar3);
        }
        piVar10 = piVar10 + 1;
        uVar5 = uVar5 + 1;
        *(uint *)(param_1 + 0x7c) = uVar5;
        if ((int *)(param_1 + 0x38c + uVar11 * 4) == piVar10) {
          return;
        }
        uVar3 = (uint)*(byte *)(*piVar8 + 9);
      } while( true );
    }
    FUN_0c983d6c(0x2ce0f254,0x2ccef3dc);
  }
  return;
}


