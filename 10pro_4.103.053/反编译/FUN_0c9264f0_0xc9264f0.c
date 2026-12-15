// FUN_0c9264f0 @ 0xc9264f0  (thumb)

undefined4 FUN_0c9264f0(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint auStack_50 [9];
  
  uVar14 = param_3 & 0xff;
  uVar13 = uVar14 - 1 & 0xff;
  uVar8 = param_3;
  if (-1 < (int)((uVar14 - 1) * 0x1000000)) {
    piVar5 = (int *)(param_2 + (uVar13 + 1) * 4);
    uVar8 = uVar13;
    do {
      cVar10 = (char)uVar8;
      piVar5 = piVar5 + -1;
      uVar8 = uVar8 - 1;
      if (*piVar5 != 0) {
        cVar10 = cVar10 + '\x01';
        break;
      }
    } while (-1 < (int)(uVar8 * 0x1000000));
    uVar8 = (int)cVar10;
  }
  if (uVar8 != 0) {
    uVar9 = *(uint *)(param_2 + (uVar8 + 0x3fffffff) * 4);
    if (uVar9 != 0) {
      uVar9 = 0x20U - LZCOUNT(uVar9) & 0xffff;
    }
    uVar8 = uVar9 + (uVar8 - 1) * 0x20 & 0xffff;
  }
  if (pcRam2011ab38 != (code *)0x0) {
    iVar12 = 0x40;
    iVar4 = (*pcRam2011ab38)(param_1,param_3 << 2);
    while (iVar4 != 0) {
      param_1[param_3 - 1] =
           param_1[param_3 - 1] &
           0xffffffffU >> ((int)(short)((short)param_3 * 0x20 - (short)uVar8) & 0xffU);
      if (0 < (int)param_3) {
        if (uVar13 < 3) {
          uVar6 = 0;
          uVar9 = uVar6;
LAB_0c9265ea:
          uVar6 = uVar6 | param_1[uVar9];
          bVar1 = (char)uVar9 + 1;
          if ((int)(char)bVar1 < (int)param_3) {
            bVar2 = (char)uVar9 + 2;
            uVar6 = uVar6 | param_1[bVar1];
            if ((int)(char)bVar2 < (int)param_3) {
              uVar6 = uVar6 | param_1[bVar2];
            }
          }
          if (uVar6 != 0) {
            iVar4 = FUN_0c925fe0(auStack_50,param_2,param_1,param_3);
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            cVar10 = (char)iVar4;
            if (2 < uVar13) goto LAB_0c92664a;
            uVar6 = 0;
            uVar9 = uVar6;
            goto LAB_0c926672;
          }
        }
        else {
          uVar9 = 0;
          uVar6 = 0;
          puVar7 = param_1;
          do {
            puVar11 = puVar7 + 2;
            uVar9 = uVar9 | *puVar7;
            uVar6 = uVar6 | puVar7[1];
            puVar7 = puVar11;
          } while (param_1 + (uVar14 >> 1) * 2 != puVar11);
          uVar6 = uVar6 | uVar9;
          uVar9 = param_3 & 0xfffffffe;
          if (uVar14 != (param_3 & 0xfe)) goto LAB_0c9265ea;
          if (uVar6 == 0) goto LAB_0c926616;
          iVar4 = FUN_0c925fe0(auStack_50,param_2,param_1,param_3);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
LAB_0c92664a:
          cVar10 = (char)iVar4;
          uVar9 = 0;
          uVar6 = 0;
          puVar7 = auStack_50;
          do {
            puVar11 = puVar7 + 2;
            uVar9 = uVar9 | *puVar7;
            uVar6 = puVar7[1] | uVar6;
            puVar7 = puVar11;
          } while (auStack_50 + (uVar14 >> 1) * 2 != puVar11);
          uVar6 = uVar6 | uVar9;
          uVar9 = param_3 & 0xfffffffe;
          if (uVar14 != (param_3 & 0xfe)) {
LAB_0c926672:
            uVar6 = uVar6 | auStack_50[uVar9];
            bVar1 = (char)uVar9 + 1;
            if ((int)(char)bVar1 < (int)param_3) {
              bVar2 = (char)uVar9 + 2;
              uVar6 = uVar6 | auStack_50[bVar1];
              if ((int)(char)bVar2 < (int)param_3) {
                uVar6 = uVar6 | auStack_50[bVar2];
              }
            }
          }
          cVar3 = '\x02';
          if (uVar6 == 0) {
            cVar3 = -2;
          }
          cVar10 = cVar10 * cVar3;
          if (uVar6 != 0) {
            cVar10 = '\x01' - cVar10;
          }
          if (cVar10 == '\x01') {
            return 1;
          }
        }
      }
LAB_0c926616:
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        return 0;
      }
      iVar4 = (*pcRam2011ab38)(param_1,param_3 << 2);
    }
  }
  return 0;
}


