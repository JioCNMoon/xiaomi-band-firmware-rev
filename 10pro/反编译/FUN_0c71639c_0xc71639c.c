// FUN_0c71639c @ 0xc71639c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c71639c(uint param_1,int param_2,undefined1 param_3,int param_4,ushort param_5,uint param_6,
            undefined1 param_7,code *param_8,int param_9,code *param_10,int param_11)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar9;
  
  uVar15 = (uint)param_5;
  if ((param_4 == 0) || (uVar15 == 0)) {
    iVar6 = FUN_0c714708(0x2cc222ec);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc22b28);
    }
  }
  else if (param_6 < 0xb) {
    iVar6 = *(int *)(iRam200e16bc + 4);
    iVar12 = iRam200e16bc;
    if (iRam200e16bc != 0x200e16b8) {
      while (iVar7 = iVar6, piVar14 = *(int **)(iVar12 + 0xc),
            *(ushort *)((int)piVar14 + 6) != param_1) {
        iVar6 = *(int *)(iVar7 + 4);
        iVar12 = iVar7;
        if (iVar7 == 0x200e16b8) goto LAB_0c7166d8;
      }
      if (*(char *)((int)piVar14 + 0x4f) == '\0') {
        iVar6 = FUN_0c714708(0x2cc222ec);
        if (iVar6 != 0) {
          FUN_0c6427d0(0x2cc22b98);
        }
        goto LAB_0c716640;
      }
      if (((uint)*(ushort *)((int)piVar14 + 0x52) <= uVar15 + 1) || (0x7ffe < uVar15)) {
        iVar6 = FUN_0c714708(0x2cc222ec);
        if (iVar6 != 0) {
          FUN_0c6427d0(0x2cc22bbc);
        }
        goto LAB_0c716640;
      }
      if (*piVar14 == 0) {
        iVar16 = piVar14[10];
        iVar7 = *(int *)(iVar16 + 4);
        iVar12 = *(int *)(iVar7 + 4);
        iVar6 = 0;
        if (iVar16 == iVar7) goto LAB_0c71645a;
      }
      else {
        FUN_0c642828();
        iVar16 = piVar14[10];
        iVar6 = *piVar14;
        iVar7 = *(int *)(iVar16 + 4);
        iVar12 = *(int *)(iVar7 + 4);
        if (iVar7 == iVar16) {
          if (iVar6 != 0) {
            FUN_0c642850();
          }
          goto LAB_0c71645a;
        }
      }
      iVar10 = 0;
      do {
        iVar13 = iVar12;
        if ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3) {
          iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 4);
        }
        iVar12 = *(int *)(iVar13 + 4);
        iVar7 = iVar13;
      } while (iVar13 != iVar16);
      if (iVar6 != 0) {
        FUN_0c642850();
      }
      if (0x9000 < iVar10) {
        iVar6 = FUN_0c714708(0x2cc222ec);
        if (iVar6 != 0) {
          FUN_0c6427d0(0x2cc22be0);
        }
        goto LAB_0c716640;
      }
LAB_0c71645a:
      piVar4 = (int *)FUN_0c714ad8(3,uVar15 + 2 & 0xffff);
      if (piVar4 == (int *)0x0) goto LAB_0c716640;
      *(char *)(piVar4[4] + 8) = (char)param_2;
      *(undefined1 *)(piVar4[4] + 9) = param_3;
      func_0x0c4c8db0(piVar4[4] + 10,param_4,uVar15);
      uVar11 = 0;
      iVar6 = piVar4[4];
      pbVar9 = (byte *)(iVar6 + 8);
      do {
        pbVar8 = pbVar9 + 1;
        uVar11 = (uint)*(ushort *)(((*pbVar9 ^ uVar11) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar11 >> 8;
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)(uVar15 + 10 + iVar6));
      *(short *)(iVar6 + 6) = (short)uVar11;
      piVar4[9] = (int)param_8;
      *(undefined1 *)(piVar4 + 0x10) = param_7;
      piVar4[0xb] = (int)param_10;
      *(char *)(piVar4 + 8) = (char)param_2;
      piVar4[3] = param_6;
      piVar4[2] = (int)piVar14;
      piVar4[10] = param_9;
      piVar4[0xc] = param_11;
      if (*piVar14 != 0) {
        FUN_0c642828();
        pbVar8 = extraout_r1;
      }
      piVar5 = (int *)piVar14[10];
      piVar3 = (int *)((int *)piVar5[1])[1];
      piVar2 = (int *)piVar5[1];
      do {
        piVar1 = piVar3;
        if (piVar5 == piVar2) {
          *piVar4 = *piVar5;
          piVar4[1] = (int)piVar5;
          *(int **)(*piVar5 + 4) = piVar4;
          *piVar5 = (int)piVar4;
LAB_0c716536:
          if ((*piVar14 == 0) || (FUN_0c642850(), pbVar8 = extraout_r1_00, *piVar14 == 0)) {
            iVar12 = piVar14[10];
            iVar6 = *(int *)(iVar12 + 4);
            if (iVar6 != iVar12) {
              pbVar8 = (byte *)0x0;
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar12) goto LAB_0c7165be;
          }
          else {
            FUN_0c642828();
            iVar12 = piVar14[10];
            iVar6 = *(int *)(iVar12 + 4);
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar12) {
              if (*piVar14 != 0) {
                FUN_0c642850();
              }
              goto LAB_0c7165be;
            }
            pbVar8 = (byte *)*piVar14;
          }
          iVar16 = 0;
          do {
            iVar10 = iVar7;
            if ((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) {
              iVar16 = iVar16 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
            }
            iVar7 = *(int *)(iVar10 + 4);
            iVar6 = iVar10;
          } while (iVar10 != iVar12);
          if (pbVar8 != (byte *)0x0) {
            FUN_0c642850(pbVar8);
          }
          if (iVar16 < 0x8001) {
LAB_0c7165be:
            if ((param_2 == 1) && (*(char *)((int)piVar14 + 0x4e) != '\0')) {
              *(undefined1 *)(piVar14 + 0x13) = 0;
              if (piVar14[0xf] != 0) {
                *(undefined1 *)((int)piVar14 + 0x4e) = 0;
                FUN_0c641e9c();
              }
              *(undefined1 *)((int)piVar14 + 0x4e) = 0;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar15) {
                FUN_0c6427d0(0x2cc226d4,*(undefined1 *)((int)piVar14 + 0x4d));
              }
              FUN_0c7156b8(piVar14,*(undefined1 *)((int)piVar14 + 0x4d),1);
            }
            FUN_0c714fb4(piVar14);
            return 0;
          }
          if (piVar14[4] == 0) {
            return 0;
          }
          iVar6 = piVar14[0x10];
          *(undefined1 *)(piVar14 + 1) = 1;
          if (iVar6 == 0) {
            FUN_0c641d6c(piVar14 + 0x10,&UNK_0c7d4ec5);
            iVar6 = piVar14[0x10];
            if (iVar6 == 0) goto LAB_0c7165a0;
          }
          piVar14[0x11] = 0;
          FUN_0c641e00(iVar6,100,piVar14);
LAB_0c7165a0:
          (*(code *)piVar14[4])(param_1,(char)piVar14[1]);
          return 0;
        }
        pbVar8 = (byte *)(*(byte *)(piVar2[4] + 2) & 0xf);
        if (((pbVar8 == (byte *)0x3) &&
            (pbVar8 = (byte *)(uint)*(byte *)((int)piVar2 + 0x39), pbVar8 == (byte *)0x0)) &&
           (pbVar8 = (byte *)piVar2[3], (int)pbVar8 < piVar4[3])) {
          *piVar4 = *piVar2;
          piVar4[1] = (int)piVar2;
          *(int **)(*piVar2 + 4) = piVar4;
          *piVar2 = (int)piVar4;
          goto LAB_0c716536;
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      } while( true );
    }
LAB_0c7166d8:
    iVar6 = FUN_0c714708(0x2cc222ec);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc22b74,param_1);
    }
  }
  else {
    iVar6 = FUN_0c714708(0x2cc222ec);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc22b50);
    }
  }
LAB_0c716640:
  if (param_10 != (code *)0x0) {
    (*param_10)(param_1,0xffffffff,param_11);
  }
  if (param_8 != (code *)0x0) {
    (*param_8)(param_1,0xffffffff,param_9);
  }
  return 0xffffffff;
}


