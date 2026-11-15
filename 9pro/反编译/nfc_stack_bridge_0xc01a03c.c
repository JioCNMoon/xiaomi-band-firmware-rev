// nfc_stack_bridge @ 0xc01a03c  (thumb)

uint nfc_stack_bridge(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  if ((int)param_3 < 2) {
    return 1;
  }
  if ((int)param_3 < 0x101) {
    uVar6 = (uint)((ulonglong)(param_2 >> (0x1fU - LZCOUNT(-param_3 & param_3) & 0xff)) *
                   (ulonglong)
                   *(uint *)((param_3 >> (0x20U - LZCOUNT(-param_3 & param_3) & 0xff)) * 4 +
                            0x3c0288f8) >> 0x20);
    if (param_3 <= param_2 - uVar6 * param_3) {
      uVar6 = uVar6 + 1;
    }
  }
  else {
    uVar6 = param_2 / param_3;
  }
  iVar12 = 0;
  uVar7 = 0;
  uVar9 = 0;
  do {
    uVar11 = uVar6;
    if ((int)uVar6 < 1) {
      uVar11 = 1;
    }
    iVar10 = (param_1 + iVar12 * 4) * 0x20000000 >> 0x1f;
    iVar3 = -iVar10;
    if (uVar6 - 0xd < 0x7ffffff3) {
      if (iVar3 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(param_1 + iVar12 * 4);
      }
      uVar1 = 0;
      uVar5 = 0;
      uVar2 = 0;
      uVar11 = uVar11 + iVar10;
      puVar4 = (uint *)(param_1 + (iVar3 + iVar12) * 4);
      do {
        uVar1 = uVar1 + 1;
        uVar5 = uVar5 | *puVar4;
        uVar2 = uVar2 | puVar4[1];
        puVar4 = puVar4 + 2;
      } while (uVar1 != uVar11 >> 1);
      uVar8 = uVar2 | uVar5 | uVar8;
      iVar10 = (uint)(iVar3 != 0) + (uVar11 & 0xfffffffe);
      if (uVar11 != (uVar11 & 0xfffffffe)) goto LAB_0c01a0fe;
    }
    else {
      uVar8 = 0;
      iVar10 = 0;
LAB_0c01a0fe:
      uVar8 = uVar8 | *(uint *)(param_1 + (iVar12 + iVar10) * 4);
      if (iVar10 + 1 < (int)uVar6) {
        uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 1 + iVar12) * 4);
        if (iVar10 + 2 < (int)uVar6) {
          uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 2 + iVar12) * 4);
          if (iVar10 + 3 < (int)uVar6) {
            uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 3 + iVar12) * 4);
            if (iVar10 + 4 < (int)uVar6) {
              uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 4 + iVar12) * 4);
              if (iVar10 + 5 < (int)uVar6) {
                uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 5 + iVar12) * 4);
                if (iVar10 + 6 < (int)uVar6) {
                  uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 6 + iVar12) * 4);
                  if (iVar10 + 7 < (int)uVar6) {
                    uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 7 + iVar12) * 4);
                    if (iVar10 + 8 < (int)uVar6) {
                      uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 8 + iVar12) * 4);
                      if (iVar10 + 9 < (int)uVar6) {
                        uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 9 + iVar12) * 4);
                        if (iVar10 + 10 < (int)uVar6) {
                          uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 10 + iVar12) * 4);
                          if (iVar10 + 0xb < (int)uVar6) {
                            uVar8 = uVar8 | *(uint *)(param_1 + (iVar10 + 0xb + iVar12) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    uVar11 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    iVar12 = iVar12 + uVar6;
    uVar9 = uVar9 | uVar8 << uVar11;
    if (param_3 == uVar7) {
      return uVar9;
    }
  } while( true );
}


