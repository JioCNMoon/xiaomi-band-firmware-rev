// FUN_0c81ed68 @ 0xc81ed68  (thumb)

void FUN_0c81ed68(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char acStack_29 [5];
  
  if ((((cRam20115368 == '\0') || (iRam20115374 == 0)) || (param_2 != iRam20115370)) ||
     (param_1 == 0)) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x114);
  if (((iVar9 != 0) &&
      (((iVar2 = FUN_0c824978(), iVar2 == 0 || (*(code **)(iVar2 + 0x84) == (code *)0x0)) ||
       (iVar2 = (**(code **)(iVar2 + 0x84))(), iVar2 == 0)))) &&
     ((cRam20115369 == '\0' &&
      (cVar1 = norflash_calib_seq_pattern_valid_4(), (byte)(cVar1 - 2U) < 2)))) {
    iVar2 = FUN_0c8d2b40();
    if (iVar2 == 0) {
      if (-1 < (int)(uRam2011536c << 0x1f)) {
        FUN_0ca4ef40(3,0,0x2ccafcdc,0x2ccb1358,0x2cdec558,0x2ccafcfc);
        uRam2011536c = uRam2011536c | 1;
      }
    }
    else {
      if ((((*(char *)(iVar2 + 0x91) == '\0') &&
           (puVar6 = *(uint **)(iVar2 + 0xc4), puVar6 != (uint *)0x0)) && ((char)puVar6[1] == '\0'))
         && (iVar5 = *(int *)(iVar2 + 0xa0), iVar5 != 0)) {
        uVar3 = *puVar6;
        uVar11 = *(uint *)(iVar2 + 0x9c);
        if (uVar3 < uVar11) {
          pcVar4 = (char *)(uVar3 * 0x41 + iVar5);
          uVar12 = puVar6[0x25];
          iVar7 = uVar3 << 6;
          if ((pcVar4[0x40] != '\0') &&
             ((((char)puVar6[0x26] == '\0' || (uVar11 <= uVar12)) ||
              (iVar7 = uVar12 << 6, uVar3 = uVar12, *(char *)(uVar12 * 0x41 + iVar5 + 0x40) != '\0')
              ))) {
            uVar10 = 0;
            uVar12 = uVar11;
            do {
              if (*(char *)(iVar5 + 0x40) == '\0') {
                if (uVar11 == uVar12) {
                  uVar12 = uVar10;
                }
                if ((*pcVar4 != '\0') &&
                   (iVar7 = func_0x0c597140(iVar5), uVar3 = uVar10, iVar7 == 0)) break;
              }
              uVar10 = uVar10 + 1;
              iVar5 = iVar5 + 0x41;
              uVar3 = uVar12;
            } while (uVar11 != uVar10);
            uVar11 = *(uint *)(iVar2 + 0x9c);
            if (uVar11 <= uVar3) {
              if ((int)(uRam2011536c << 0x1d) < 0) {
                return;
              }
              FUN_0ca4ef40(3,0,0x2ccafcdc,0x2ccb1358,0x2cdec558,0x2ccafd38);
              uRam2011536c = uRam2011536c | 4;
              return;
            }
            iVar5 = *(int *)(iVar2 + 0xa0);
            if (iVar5 == 0) {
              return;
            }
            iVar7 = uVar3 << 6;
          }
          pcVar4 = (char *)(iVar5 + iVar7 + uVar3);
          if (pcVar4[0x40] != '\0') {
            return;
          }
          uVar12 = uVar11;
          uVar10 = 0;
          do {
            uVar8 = uVar10;
            if (*(char *)(iVar5 + 0x40) == '\x02') {
              if (uVar11 == uVar12) {
                uVar12 = uVar8;
              }
              if ((*pcVar4 != '\0') && (iVar7 = func_0x0c597140(iVar5), iVar7 == 0)) break;
            }
            uVar10 = uVar8 + 1;
            iVar5 = iVar5 + 0x41;
            uVar8 = uVar12;
          } while (uVar10 < uVar11);
          if (*(uint *)(iVar2 + 0x9c) <= uVar8) {
            return;
          }
          iVar9 = FUN_0c81eb38(*(undefined4 *)(iVar9 + 8),acStack_29);
          if (iVar9 == 0) {
            return;
          }
          if ((acStack_29[0] == '\x01') && (uVar8 < *(uint *)(iVar2 + 0x9c))) {
            uVar3 = uVar8;
          }
          iVar9 = FUN_0c81eb88(*(undefined1 *)(*(undefined4 **)(iVar2 + 0xc4) + 1),
                               **(undefined4 **)(iVar2 + 0xc4),uVar3);
          if (iVar9 == 0) {
            return;
          }
          iVar9 = FUN_0c8d4204(iVar2 + 8,uVar3);
          if (iVar9 != 0) {
            return;
          }
          cRam20115369 = 1;
          FUN_0c8249f0();
          cRam20115369 = 0;
          return;
        }
      }
      if (-1 < (int)(uRam2011536c << 0x1e)) {
        FUN_0ca4ef40(3,0,0x2ccafcdc,0x2ccb1358,0x2cdec558,0x2ccafd14);
        uRam2011536c = uRam2011536c | 2;
      }
    }
  }
  return;
}


