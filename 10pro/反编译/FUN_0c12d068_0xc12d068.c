// FUN_0c12d068 @ 0xc12d068  (thumb)

undefined1 * FUN_0c12d068(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint extraout_r1;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined4 uStack_98;
  undefined2 uStack_94;
  byte abStack_92 [110];
  
  iVar1 = func_0x0c4c85b0();
  puVar2 = param_1 + iVar1;
  if ((param_1 < puVar2) && (puVar2[-1] == 'X')) {
    puVar10 = puVar2 + -1;
    if ((param_1 < puVar10) && (puVar2[-2] == 'X')) {
      puVar10 = puVar2 + -2;
      if ((param_1 < puVar10) && (puVar2[-3] == 'X')) {
        puVar10 = puVar2 + -3;
        if ((param_1 < puVar10) && (puVar2[-4] == 'X')) {
          puVar10 = puVar2 + -4;
          if ((param_1 < puVar10) && (puVar2[-5] == 'X')) {
            puVar10 = puVar2 + -5;
            if ((param_1 < puVar10) && (puVar2[-6] == 'X')) {
              iVar1 = 6;
              iVar9 = -1;
              puVar10 = puVar2 + -6;
            }
            else {
              iVar1 = 5;
              iVar9 = -1;
            }
          }
          else {
            iVar1 = 4;
            iVar9 = 0xe17810;
          }
        }
        else {
          iVar1 = 3;
          iVar9 = 0x3a2f8;
        }
      }
      else {
        iVar1 = 2;
        iVar9 = 0xf04;
      }
    }
    else {
      iVar1 = 1;
      iVar9 = 0x3e;
    }
    pbVar8 = abStack_92 + -iVar1;
    if (iVar1 == 6) {
      pbVar8 = (byte *)&uStack_98;
    }
    do {
      lv_cache_entry_dec_ref(0x200c8948);
      uVar7 = _uRam200f0e88;
      uStack_98 = _uRam200f0e88;
      uStack_94 = (undefined2)_uRam200f0e8c;
      if (uRam200f0e8c._1_1_ < 0x3d) {
        iVar3 = 5;
        bVar11 = uRam200f0e8c._1_1_;
LAB_0c12d2b6:
        *(byte *)(iVar3 + 0x200f0e88) = bVar11 + 1;
      }
      else {
        bVar11 = (byte)uRam200f0e8c;
        uRam200f0e8c = (ushort)(byte)uRam200f0e8c;
        if (bVar11 < 0x3d) {
          iVar3 = 4;
          goto LAB_0c12d2b6;
        }
        _uRam200f0e8c = (uint)uRam200f0e8e << 0x10;
        if (bRam200f0e8b < 0x3d) {
          iVar3 = 3;
          bVar11 = bRam200f0e8b;
          goto LAB_0c12d2b6;
        }
        bVar11 = bRam200f0e8a;
        _uRam200f0e88 = _uRam200f0e88 & 0xffffff;
        if (bVar11 < 0x3d) {
          iVar3 = 2;
          goto LAB_0c12d2b6;
        }
        bVar11 = uRam200f0e88._1_1_;
        _uRam200f0e88 = uVar7 & 0xffff;
        if (bVar11 < 0x3d) {
          iVar3 = 1;
          goto LAB_0c12d2b6;
        }
        bVar11 = (byte)uRam200f0e88;
        _uRam200f0e88 = uVar7 & 0xff;
        if (bVar11 < 0x3d) {
          iVar3 = 0;
          goto LAB_0c12d2b6;
        }
        _uRam200f0e88 = 0;
      }
      FUN_0c12697c(0x200c8948);
      uVar7 = (uint)*pbVar8;
      if (uVar7 < 10) goto LAB_0c12d256;
      if (uVar7 < 0x24) {
        uVar7 = uVar7 + 0x37 & 0xff;
      }
      else {
        if (0x3d < uVar7) goto LAB_0c12d24c;
        uVar7 = uVar7 + 0x3d & 0xff;
      }
      while (*puVar10 = (char)uVar7, iVar1 != 1) {
        bVar11 = pbVar8[1];
        if (bVar11 < 10) {
          cVar6 = bVar11 + 0x30;
LAB_0c12d1ae:
          puVar10[1] = cVar6;
          if (iVar1 != 2) {
            bVar11 = pbVar8[2];
            if (bVar11 < 10) {
              cVar6 = bVar11 + 0x30;
            }
            else if (bVar11 < 0x24) {
              cVar6 = bVar11 + 0x37;
            }
            else {
              if (0x3d < bVar11) goto LAB_0c12d24c;
              cVar6 = bVar11 + 0x3d;
            }
            puVar10[2] = cVar6;
            if (iVar1 != 3) {
              bVar11 = pbVar8[3];
              if (bVar11 < 10) {
                cVar6 = bVar11 + 0x30;
              }
              else if (bVar11 < 0x24) {
                cVar6 = bVar11 + 0x37;
              }
              else {
                if (0x3d < bVar11) goto LAB_0c12d24c;
                cVar6 = bVar11 + 0x3d;
              }
              puVar10[3] = cVar6;
              if (iVar1 != 4) {
                bVar11 = pbVar8[4];
                if (bVar11 < 10) {
                  cVar6 = bVar11 + 0x30;
                }
                else if (bVar11 < 0x24) {
                  cVar6 = bVar11 + 0x37;
                }
                else {
                  if (0x3d < bVar11) goto LAB_0c12d24c;
                  cVar6 = bVar11 + 0x3d;
                }
                puVar10[4] = cVar6;
                if (iVar1 != 5) {
                  bVar11 = pbVar8[5];
                  if (bVar11 < 10) {
                    cVar6 = bVar11 + 0x30;
                  }
                  else if (bVar11 < 0x24) {
                    cVar6 = bVar11 + 0x37;
                  }
                  else {
                    if (0x3d < bVar11) goto LAB_0c12d24c;
                    cVar6 = bVar11 + 0x3d;
                  }
                  puVar10[5] = cVar6;
                }
              }
            }
          }
          break;
        }
        if (bVar11 < 0x24) {
          cVar6 = bVar11 + 0x37;
          goto LAB_0c12d1ae;
        }
        if (bVar11 < 0x3e) {
          cVar6 = bVar11 + 0x3d;
          goto LAB_0c12d1ae;
        }
LAB_0c12d24c:
        FUN_0c124180(0x2cb2a174,0x60,0);
        uVar7 = extraout_r1;
LAB_0c12d256:
        uVar7 = uVar7 + 0x30 & 0xff;
      }
      iVar3 = FUN_0c111e9c(param_1,abStack_92 + 2);
      if ((iVar3 < 0) && (piVar5 = (int *)FUN_0c1245bc(), *piVar5 == 2)) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        *puVar4 = 0;
        return param_1;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x16;
    param_1 = (undefined1 *)0x0;
  }
  return param_1;
}


