// FUN_0c7b007c @ 0xc7b007c  (thumb)

void FUN_0c7b007c(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte bVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  longlong lVar8;
  
  if (piRam2011208c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde492c);
  }
  else {
    iVar5 = *piRam2011208c;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde492c);
    }
    else if ((*(char *)(iVar5 + 0x41) != '\0') && (*(int *)(iVar5 + 8) != 0)) {
      FUN_0c7bb360();
      *(undefined1 *)(*piRam2011208c + 0x41) = 0;
      FUN_0ca4ef40(4,0,0x2cc9aea0,0x2cc93848,0x2cde492c);
      FUN_0c8975ec(*(undefined4 *)(*piRam2011208c + 8),1);
      FUN_0c7b3ea8();
      lVar8 = FUN_0c76ba24(8);
      if (lVar8 == 0x32b) {
        if (iRam20116f34 == 0) {
          return;
        }
        func_0x0c596cf0(iRam20116f34,1);
        func_0x0c5972e8(iRam20116f34);
        iVar5 = iRam20116f34;
        piVar3 = (int *)func_0x0c5961e0(0x200eb28c);
        do {
          if (piVar3 == (int *)0x0) {
LAB_0c8aacda:
            if (0 < iRam20116f1c) {
              cRam20116f18 = 1;
              return;
            }
            iRam20116f1c = iRam20116f1c + 1;
            do {
              cRam20116f18 = '\0';
              if ((cRam20116f20 == '\0') &&
                 (piVar3 = (int *)func_0x0c5961e0(0x200eb28c), piVar3 != (int *)0x0)) {
                uVar7 = 1;
                do {
                  while( true ) {
                    bVar6 = *(byte *)((int)piVar3 + 0x1d);
                    if ((-1 < (int)((uint)bVar6 << 0x1f)) || (uVar7 == 0)) break;
                    if (((bVar6 & 2) == 0) && ((code *)piVar3[2] != (code *)0x0)) {
                      (*(code *)piVar3[2])(*piVar3,1);
                      *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 2;
                    }
                    iVar5 = *piVar3;
                    if ((code *)piVar3[6] != (code *)0x0) {
                      (*(code *)piVar3[6])(iVar5,0);
                      iVar5 = *piVar3;
                      if (((code *)piVar3[5] != (code *)0x0) && (iVar5 != 0)) {
                        iVar5 = (*(code *)piVar3[5])();
                        if (((int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) < 0) ||
                           (iVar5 != piVar3[8])) {
                          *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfb;
                          piVar3[8] = iVar5;
                          FUN_0c8f7474(0x72,piVar3,1);
                        }
                        iVar5 = *piVar3;
                      }
                    }
                    uVar7 = (*(code *)piVar3[1])(iVar5);
                    if (uVar7 == 0) {
                      uVar7 = ~(uint)*(byte *)((int)piVar3 + 0x1d) & 1;
                    }
LAB_0c8aab26:
                    piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
                    if (piVar3 == (int *)0x0) goto LAB_0c8aaba0;
                  }
                  if (((bVar6 & 2) != 0) && ((code *)piVar3[2] != (code *)0x0)) {
                    (*(code *)piVar3[2])(*piVar3,0);
                    *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfd;
                  }
                  if ((code *)piVar3[6] == (code *)0x0) goto LAB_0c8aab26;
                  (*(code *)piVar3[6])(*piVar3,1);
                  if ((((code *)piVar3[5] == (code *)0x0) || (*piVar3 == 0)) ||
                     ((iVar5 = (*(code *)piVar3[5])(),
                      (int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) < 0 && (iVar5 == piVar3[8])
                      ))) goto LAB_0c8aab26;
                  *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 4;
                  piVar3[8] = iVar5;
                  FUN_0c8f7474(0x72,piVar3,1);
                  piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
                } while (piVar3 != (int *)0x0);
              }
LAB_0c8aaba0:
              puVar2 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
              bVar1 = true;
              while (puVar2 != (undefined4 *)0x0) {
                while( true ) {
                  iVar5 = (uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f;
                  pcVar4 = (code *)puVar2[3];
                  if ((iVar5 < 0) && (bVar1)) break;
                  (*pcVar4)(*puVar2,0,pcVar4,iVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
                  puVar2 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar2);
                  if (puVar2 == (undefined4 *)0x0) goto LAB_0c8aabe6;
                }
                (*pcVar4)(*puVar2,1,pcVar4,iVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
                puVar2 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar2);
                bVar1 = false;
              }
LAB_0c8aabe6:
              if (cRam20116f18 == '\0') {
                iRam20116f1c = iRam20116f1c + -1;
                return;
              }
            } while( true );
          }
          if (*piVar3 == iVar5) {
            bVar6 = 0;
            if (*(byte *)(piVar3 + 7) != 0) {
              bVar6 = *(byte *)(piVar3 + 7);
            }
            *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfe | bVar6 & 1;
            goto LAB_0c8aacda;
          }
          piVar3 = (int *)func_0x0c596278(0x200eb28c);
        } while( true );
      }
    }
  }
  return;
}


