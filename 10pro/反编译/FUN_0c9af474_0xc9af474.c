// FUN_0c9af474 @ 0xc9af474  (thumb)

void FUN_0c9af474(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  
  if (cRam2013f161 == '\0') {
    FUN_0c2239dc(0x2013f240);
  }
  else {
    if (uRam2013f158 != uRam2013f15c) {
      if (cRam2013f2c8 != '\0') {
        iVar1 = Cmd(param_1);
        if (iVar1 == 0) {
          uVar4 = FUN_0c404094(uRam2013f15c,uRam2013f158);
        }
        else {
          if (uRam2013f15c != uRam2013f158) {
            if (uRam2013f15c < uRam2013f158) {
              iVar1 = 0;
              puVar3 = (uint *)0x2cdbb7c0;
              do {
                uVar4 = *puVar3;
                if (uRam2013f15c <= uVar4) {
                  if (uRam2013f15c < uVar4) {
                    if (uVar4 < uRam2013f158) {
                      uVar4 = uVar4 - uRam2013f15c;
                    }
                    else {
                      uVar4 = uRam2013f158 - uRam2013f15c;
                    }
                    goto LAB_0c9af4d2;
                  }
                  if (iVar1 != 0x27) {
                    uVar4 = *(uint *)((iVar1 + 1) * 4 + 0x2cdbb7c0);
                    if (uVar4 < uRam2013f158) {
                      uVar4 = uVar4 - uRam2013f15c;
                    }
                    else {
                      uVar4 = uRam2013f158 - uRam2013f15c;
                    }
                    goto LAB_0c9af4d2;
                  }
                  break;
                }
                iVar1 = iVar1 + 1;
                puVar3 = puVar3 + 1;
              } while (iVar1 != 0x28);
            }
            else {
              uVar4 = 0x27;
              puVar3 = (uint *)0x2cdbb860;
              do {
                puVar3 = puVar3 + -1;
                uVar2 = *puVar3;
                if (uVar2 <= uRam2013f15c) {
                  if (uVar2 < uRam2013f15c) {
                    uVar4 = uRam2013f158;
                    if (uRam2013f158 < uVar2) {
                      uVar4 = uVar2;
                    }
                    uVar4 = uRam2013f15c - uVar4;
                  }
                  else if (uVar4 != 0) {
                    uVar4 = *(uint *)((uVar4 - 1) * 4 + 0x2cdbb7c0);
                    if (uRam2013f158 < uVar4) {
                      uVar4 = uRam2013f15c - uVar4;
                    }
                    else {
                      uVar4 = uRam2013f15c - uRam2013f158;
                    }
                  }
                  goto LAB_0c9af4d2;
                }
                bVar5 = uVar4 != 0;
                uVar4 = uVar4 - 1;
              } while (bVar5);
            }
          }
          uVar4 = 0;
        }
LAB_0c9af4d2:
        uVar2 = uRam2013f158 - uRam2013f15c;
        if ((int)uVar2 < 0) {
          uVar2 = -uVar2;
        }
        if (uVar4 < uVar2) {
          if ((int)uRam2013f158 <= (int)uRam2013f15c) {
            uVar4 = -uVar4;
          }
          iVar1 = uVar4 + uRam2013f15c;
          if (iRam2013f164 < 0) {
            return;
          }
          FUN_0c1101a4(iRam2013f164,0x2814,iVar1);
          uRam2013f150 = iVar1;
          if (cRam2013f14c == '\0') {
            uRam2013f150 = 0;
          }
          if (cRam2013f358 == '\0') {
            uRam2013f15c = iVar1;
            return;
          }
          uRam2013f15c = iVar1;
          FUN_0c130d20(6,0x2ccad210,0x2ccadd1c,0x2cdbb7ac,iVar1);
          return;
        }
      }
      uVar4 = uRam2013f158;
      if (-1 < iRam2013f164) {
        FUN_0c1101a4(iRam2013f164,0x2814,uRam2013f158);
        uRam2013f150 = uVar4;
        if (cRam2013f14c == '\0') {
          uRam2013f150 = 0;
        }
        uRam2013f15c = uVar4;
        if (cRam2013f358 != '\0') {
          FUN_0c130d20(6,0x2ccad210,0x2ccadd1c,0x2cdbb7ac,uVar4);
        }
      }
    }
    FUN_0c2239dc(0x2013f240);
  }
  cRam2013f2c8 = 0;
  if (((cRam2013f161 == '\x02') && (cRam2013f14c != '\0')) && (cRam2013f160 == '\0')) {
    FUN_0c9af338();
  }
  return;
}


