// FUN_0c0f6924 @ 0xc0f6924  (thumb)

int FUN_0c0f6924(undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined4 auStack_64 [2];
  char *pcStack_5c;
  char *apcStack_58 [13];
  
  auStack_64[0] = param_1;
  iVar1 = FUN_0c0f24c4(auStack_64,&pcStack_5c,0);
  if (iVar1 == 0) {
    *param_3 = pcStack_5c;
    iVar3 = *(int *)(pcStack_5c + 0x20);
    uVar4 = iVar3 - 2;
    if (uVar4 < *(uint *)(pcStack_5c + 0x1c)) {
      cVar9 = *pcStack_5c;
      if (cVar9 == '\x01') {
        uVar4 = 2;
        apcStack_58[0] = pcStack_5c;
        uVar5 = 0;
        do {
          iVar1 = FUN_0c0f1e08(apcStack_58,uVar4);
          uVar4 = uVar4 + 1;
          if (iVar1 == -1) {
            return 1;
          }
          if (iVar1 == 1) {
            return 2;
          }
          if (iVar1 == 0) {
            uVar5 = uVar5 + 1;
          }
        } while (uVar4 < *(uint *)(pcStack_5c + 0x20));
      }
      else if (cVar9 == '\x04') {
        uVar5 = 0;
        uVar8 = *(uint *)(pcStack_5c + 0x48);
        iVar1 = *(int *)(pcStack_5c + 0x4c);
        while( true ) {
          uVar7 = uVar8 + 1;
          iVar2 = iVar1 + (uint)(0xfffffffe < uVar8);
          iVar1 = FUN_0c0f1c24(pcStack_5c,iVar3,uVar8,iVar1);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar8 = (uint)(byte)pcStack_5c[0x60];
          if (uVar4 == 0) break;
          if (-1 < (int)(uVar8 << 0x1f)) {
            uVar5 = uVar5 + 1;
          }
          iVar6 = 0;
          while( true ) {
            if (uVar4 == 1) goto LAB_0c0f699e;
            if (-1 < (int)(uVar8 << 0x1e)) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 2) goto LAB_0c0f699e;
            if (-1 < (int)(uVar8 << 0x1d)) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 3) goto LAB_0c0f699e;
            if (-1 < (int)(uVar8 << 0x1c)) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 4) goto LAB_0c0f699e;
            if (-1 < (int)(uVar8 << 0x1b)) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 5) goto LAB_0c0f699e;
            iVar3 = uVar8 << 0x1a;
            if (-1 < iVar3) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 6) goto LAB_0c0f699e;
            if (-1 < (int)(uVar8 << 0x19)) {
              uVar5 = uVar5 + 1;
            }
            if (uVar4 == 7) goto LAB_0c0f699e;
            if (uVar8 >> 7 == 0) {
              uVar5 = uVar5 + 1;
            }
            uVar4 = uVar4 - 8;
            iVar6 = (iVar6 + 1U) -
                    (uint)*(ushort *)(pcStack_5c + 0xc) *
                    ((iVar6 + 1U) / (uint)*(ushort *)(pcStack_5c + 0xc));
            if (uVar4 == 0) goto LAB_0c0f699e;
            uVar8 = uVar7;
            iVar1 = iVar2;
            if (iVar6 == 0) break;
            uVar8 = (uint)(byte)pcStack_5c[iVar6 + 0x60];
            if (-1 < (int)(uVar8 << 0x1f)) {
              uVar5 = uVar5 + 1;
            }
          }
        }
      }
      else {
        iVar1 = 0;
        uVar5 = 0;
        uVar4 = *(uint *)(pcStack_5c + 0x30);
        iVar2 = *(int *)(pcStack_5c + 0x34);
        do {
          uVar8 = uVar4;
          iVar6 = iVar2;
          if (iVar1 == 0) {
            uVar8 = uVar4 + 1;
            iVar6 = iVar2 + (uint)(0xfffffffe < uVar4);
            iVar2 = FUN_0c0f1c24(pcStack_5c,iVar3,uVar4,iVar2);
            if (iVar2 != 0) {
              return iVar2;
            }
            cVar9 = *pcStack_5c;
          }
          if (cVar9 == '\x02') {
            if (*(short *)(pcStack_5c + iVar1 + 0x60) == 0) {
              uVar5 = uVar5 + 1;
            }
            uVar4 = iVar1 + 2;
          }
          else {
            uVar4 = iVar1 + 4;
            if ((*(uint *)(pcStack_5c + iVar1 + 0x60) & 0xfffffff) == 0) {
              uVar5 = uVar5 + 1;
            }
          }
          iVar3 = iVar3 + -1;
          iVar1 = uVar4 - (uint)*(ushort *)(pcStack_5c + 0xc) *
                          (uVar4 / *(ushort *)(pcStack_5c + 0xc));
          uVar4 = uVar8;
          iVar2 = iVar6;
        } while (iVar3 != 0);
      }
LAB_0c0f699e:
      *param_2 = uVar5;
      *(uint *)(pcStack_5c + 0x1c) = uVar5;
      pcStack_5c[4] = pcStack_5c[4] | 1;
      return 0;
    }
    *param_2 = *(uint *)(pcStack_5c + 0x1c);
  }
  return iVar1;
}


