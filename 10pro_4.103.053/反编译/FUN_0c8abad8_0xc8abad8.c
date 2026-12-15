// FUN_0c8abad8 @ 0xc8abad8  (thumb)

void FUN_0c8abad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte bVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  
  if (iRam20116f34 == 0) {
    return;
  }
  func_0x0c596cf0(iRam20116f34,1,param_3,param_4,param_4);
  func_0x0c5972e8(iRam20116f34);
  iVar2 = iRam20116f34;
  piVar4 = (int *)func_0x0c5961e0(0x200eb28c);
  do {
    if (piVar4 == (int *)0x0) {
LAB_0c8aacda:
      if (0 < iRam20116f1c) {
        cRam20116f18 = 1;
        return;
      }
      iRam20116f1c = iRam20116f1c + 1;
      do {
        cRam20116f18 = '\0';
        if ((cRam20116f20 == '\0') &&
           (piVar4 = (int *)func_0x0c5961e0(0x200eb28c), piVar4 != (int *)0x0)) {
          uVar7 = 1;
          do {
            while( true ) {
              bVar6 = *(byte *)((int)piVar4 + 0x1d);
              if ((-1 < (int)((uint)bVar6 << 0x1f)) || (uVar7 == 0)) break;
              if (((bVar6 & 2) == 0) && ((code *)piVar4[2] != (code *)0x0)) {
                (*(code *)piVar4[2])(*piVar4,1);
                *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) | 2;
              }
              iVar2 = *piVar4;
              if ((code *)piVar4[6] != (code *)0x0) {
                (*(code *)piVar4[6])(iVar2,0);
                iVar2 = *piVar4;
                if (((code *)piVar4[5] != (code *)0x0) && (iVar2 != 0)) {
                  iVar2 = (*(code *)piVar4[5])();
                  if (((int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1d) < 0) ||
                     (iVar2 != piVar4[8])) {
                    *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfb;
                    piVar4[8] = iVar2;
                    FUN_0c8f7474(0x72,piVar4,1);
                  }
                  iVar2 = *piVar4;
                }
              }
              uVar7 = (*(code *)piVar4[1])(iVar2);
              if (uVar7 == 0) {
                uVar7 = ~(uint)*(byte *)((int)piVar4 + 0x1d) & 1;
              }
LAB_0c8aab26:
              piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
              if (piVar4 == (int *)0x0) goto LAB_0c8aaba0;
            }
            if (((bVar6 & 2) != 0) && ((code *)piVar4[2] != (code *)0x0)) {
              (*(code *)piVar4[2])(*piVar4,0);
              *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfd;
            }
            if ((code *)piVar4[6] == (code *)0x0) goto LAB_0c8aab26;
            (*(code *)piVar4[6])(*piVar4,1);
            if ((((code *)piVar4[5] == (code *)0x0) || (*piVar4 == 0)) ||
               ((iVar2 = (*(code *)piVar4[5])(),
                (int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1d) < 0 && (iVar2 == piVar4[8]))))
            goto LAB_0c8aab26;
            *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) | 4;
            piVar4[8] = iVar2;
            FUN_0c8f7474(0x72,piVar4,1);
            piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
          } while (piVar4 != (int *)0x0);
        }
LAB_0c8aaba0:
        puVar3 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
        bVar1 = true;
        while (puVar3 != (undefined4 *)0x0) {
          while( true ) {
            iVar2 = (uint)*(byte *)((int)puVar3 + 0x1d) << 0x1f;
            pcVar5 = (code *)puVar3[3];
            if ((iVar2 < 0) && (bVar1)) break;
            (*pcVar5)(*puVar3,0,pcVar5,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
            puVar3 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar3);
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c8aabe6;
          }
          (*pcVar5)(*puVar3,1,pcVar5,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
          puVar3 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar3);
          bVar1 = false;
        }
LAB_0c8aabe6:
        if (cRam20116f18 == '\0') {
          iRam20116f1c = iRam20116f1c + -1;
          return;
        }
      } while( true );
    }
    if (*piVar4 == iVar2) {
      bVar6 = 0;
      if (*(byte *)(piVar4 + 7) != 0) {
        bVar6 = *(byte *)(piVar4 + 7);
      }
      *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfe | bVar6 & 1;
      goto LAB_0c8aacda;
    }
    piVar4 = (int *)func_0x0c596278(0x200eb28c);
  } while( true );
}


