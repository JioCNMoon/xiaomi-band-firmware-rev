// FUN_0cb94b30 @ 0xcb94b30  (thumb)

void FUN_0cb94b30(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  uint uVar11;
  undefined4 auStack_24 [2];
  
  if (*(char *)((int)param_2 + 9) != '\x03') {
    return;
  }
  bVar6 = *(byte *)(param_1 + 9);
  switch(bVar6 >> 4) {
  case 1:
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 1;
    iVar4 = FUN_0cb96b2c(2,*(undefined2 *)(param_1 + 0xc));
    break;
  case 2:
    iVar4 = FUN_0cb96d88(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
    break;
  case 3:
    uVar5 = FUN_0cb92ac0(*param_2);
    puVar10 = (ushort *)0x0;
    do {
      puVar10 = (ushort *)FUN_0cb93d30(uVar5,puVar10,2);
      if (puVar10 == (ushort *)0x0) {
        return;
      }
      if (*(ushort *)(param_1 + 0xe) < *puVar10) {
        return;
      }
    } while (((*puVar10 < *(ushort *)(param_1 + 0xc)) ||
             (uVar2 = puVar10[3], ((byte)uVar2 & 0x30) == 0)) ||
            (iVar4 = FUN_0cb93e34(puVar10,0x2902), iVar4 == 0));
    if (*(char *)(param_1 + 0x10) == '\0') {
      bVar6 = (byte)(((byte)uVar2 & 0x30) >> 4);
    }
    else {
      bVar6 = 0;
    }
    auStack_24[0]._0_2_ = (ushort)bVar6;
    iVar4 = FUN_0cb96f90(param_2,0x12,iVar4,2,auStack_24);
    *(ushort *)(param_1 + 0xc) = *puVar10;
    break;
  default:
    if (bVar6 == 0x50) {
      iVar4 = FUN_0cb96b58(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
    }
    else if (bVar6 == 0x55) {
      iVar4 = FUN_0cb96b94(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),0x2800,
                           *(undefined4 *)(param_1 + 0x10));
    }
    else {
      iVar4 = FUN_0cb96bf8();
    }
    break;
  case 6:
    if (bVar6 == 0x6a) {
      uVar5 = 0x1b;
    }
    else {
      uVar5 = 0x1d;
    }
    puVar8 = *(undefined2 **)(param_1 + 0xc);
    uVar1 = puVar8[1];
    goto code_r0x0cb942e2;
  case 7:
    if (bVar6 < 0x78) {
      if (0x74 < bVar6) {
        uVar11 = (uint)*(ushort *)(param_1 + 0x14);
        if (uVar11 == 0xffff) {
          iVar4 = FUN_0cb970c8(0);
        }
        else {
          puVar8 = *(undefined2 **)(param_1 + 0xc);
          if (puVar8 == (undefined2 *)0x0) {
            iVar4 = FUN_0cb970c8(1);
          }
          else {
            iVar4 = FUN_0cb9703c(0x16,*param_2,param_2[2],*puVar8,
                                 (ushort)puVar8[1] - uVar11 & 0xffff,uVar11,(int)puVar8 + uVar11 + 4
                                 ,param_1 + 0x16);
          }
        }
        break;
      }
      puVar8 = *(undefined2 **)(param_1 + 0xc);
      if (bVar6 == 0x70) {
        uVar5 = 0x52;
      }
      else if (bVar6 == 0x71) {
        uVar5 = 0xd2;
      }
      else {
        uVar5 = 0x12;
      }
    }
    else {
      if (bVar6 == 0x7a) {
        iVar4 = FUN_0cb970f0(param_1,param_2);
        break;
      }
      uVar5 = 0x12;
      puVar8 = *(undefined2 **)(param_1 + 0xc);
    }
    uVar1 = puVar8[1];
code_r0x0cb942e2:
    iVar4 = FUN_0cb96f90(param_2,uVar5,*puVar8,uVar1,puVar8 + 2);
    break;
  case 8:
    iVar4 = FUN_0cb96e1c(param_1,param_2[2]);
  }
  if (iVar4 != 0) {
    iVar7 = *piRam2014fa64;
    piVar3 = (int *)FUN_0cb5fdb4(0xc);
    FUN_0cb5fdd0(iVar7 + 0x28,piVar3);
    *(undefined2 *)((int)piVar3 + 6) = *(undefined2 *)(param_1 + 6);
    uVar1 = param_2[1];
    *piVar3 = iVar4;
    *(undefined2 *)(piVar3 + 1) = uVar1;
    *(undefined1 *)((int)piVar3 + 10) = 1;
    *(undefined1 *)(piVar3 + 2) = *(undefined1 *)(iVar4 + (uint)*(ushort *)(iVar4 + 2) + 4);
    if (*(char *)((int)param_2 + 9) == '\x03') {
      uVar11 = 0;
      puVar9 = *(undefined4 **)(*piRam2014fa64 + 0x28);
      do {
        if (puVar9 == (undefined4 *)0x0) {
          return;
        }
        while (*(short *)(puVar9 + 1) != param_2[1]) {
          puVar9 = (undefined4 *)puVar9[-1];
          if (puVar9 == (undefined4 *)0x0) {
            return;
          }
        }
        bVar6 = *(byte *)(puVar9 + 2);
        if ((int)((uint)*(byte *)((int)puVar9 + 10) << 0x1f) < 0) {
          if (bVar6 == 0x1d) {
            if ((int)(uVar11 << 0x18) < 0) goto LAB_0cb94070;
            uVar11 = uVar11 | 0x80;
          }
          else if (bVar6 < 0x1e) {
            if (bVar6 != 0x1b) {
              if ((int)(uVar11 << 0x19) < 0) goto LAB_0cb94070;
              if (bVar6 == 2) {
                uVar11 = 0xc0;
              }
              else {
                if (1 < bVar6) goto LAB_0cb9409e;
LAB_0cb940a2:
                uVar11 = uVar11 | 0x40;
              }
            }
          }
          else if ((bVar6 & 0x7f) == 0x52) {
            if (bVar6 != 0x52) {
LAB_0cb940fe:
              if (bVar6 != 0xd2) {
                uVar11 = uVar11 | 0x40;
              }
            }
          }
          else if (bVar6 != 0x23) {
            if ((int)(uVar11 << 0x19) < 0) goto LAB_0cb94070;
            if (bVar6 != 0x52) {
LAB_0cb9409e:
              if (bVar6 < 0x53) goto LAB_0cb940a2;
              goto LAB_0cb940fe;
            }
          }
          FUN_0cb93c7c(param_2,*puVar9);
          *(undefined1 *)((int)puVar9 + 9) = *(undefined1 *)((int)param_2 + 7);
          *(byte *)((int)puVar9 + 10) = *(byte *)((int)puVar9 + 10) & 0xfe;
          auStack_24[0] = 0x2cd74c00;
          FUN_0cb604e0(puVar9,puVar9,30000,1,&UNK_0cb94c29);
        }
        else if (bVar6 == 0x1d) {
          uVar11 = uVar11 | 0x80;
        }
        else if (bVar6 < 0x1e) {
          if (bVar6 == 2) {
            uVar11 = 0xc0;
          }
          else if (bVar6 != 0x1b) goto LAB_0cb940da;
        }
        else if (((bVar6 & 0x7f) != 0x52) && (bVar6 != 0x23)) {
LAB_0cb940da:
          uVar11 = uVar11 | 0x40;
        }
LAB_0cb94070:
        puVar9 = (undefined4 *)puVar9[-1];
      } while( true );
    }
  }
  return;
}


