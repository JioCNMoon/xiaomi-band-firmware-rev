// FUN_0c8aaca4 @ 0xc8aaca4  (thumb)

void FUN_0c8aaca4(int param_1,byte param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  
  piVar5 = (int *)func_0x0c5961e0(0x200eb28c);
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8aacda:
      if (0 < iRam20116f1c) {
        cRam20116f18 = 1;
        return;
      }
      iRam20116f1c = iRam20116f1c + 1;
      do {
        cRam20116f18 = '\0';
        if ((cRam20116f20 == '\0') &&
           (piVar5 = (int *)func_0x0c5961e0(0x200eb28c), piVar5 != (int *)0x0)) {
          uVar7 = 1;
          do {
            while( true ) {
              bVar1 = *(byte *)((int)piVar5 + 0x1d);
              if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar7 == 0)) break;
              if (((bVar1 & 2) == 0) && ((code *)piVar5[2] != (code *)0x0)) {
                (*(code *)piVar5[2])(*piVar5,1);
                *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 2;
              }
              iVar3 = *piVar5;
              if ((code *)piVar5[6] != (code *)0x0) {
                (*(code *)piVar5[6])(iVar3,0);
                iVar3 = *piVar5;
                if (((code *)piVar5[5] != (code *)0x0) && (iVar3 != 0)) {
                  iVar3 = (*(code *)piVar5[5])();
                  if (((int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0) ||
                     (iVar3 != piVar5[8])) {
                    *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfb;
                    piVar5[8] = iVar3;
                    FUN_0c8f7474(0x72,piVar5,1);
                  }
                  iVar3 = *piVar5;
                }
              }
              uVar7 = (*(code *)piVar5[1])(iVar3);
              if (uVar7 == 0) {
                uVar7 = ~(uint)*(byte *)((int)piVar5 + 0x1d) & 1;
              }
LAB_0c8aab26:
              piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
              if (piVar5 == (int *)0x0) goto LAB_0c8aaba0;
            }
            if (((bVar1 & 2) != 0) && ((code *)piVar5[2] != (code *)0x0)) {
              (*(code *)piVar5[2])(*piVar5,0);
              *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfd;
            }
            if ((code *)piVar5[6] == (code *)0x0) goto LAB_0c8aab26;
            (*(code *)piVar5[6])(*piVar5,1);
            if ((((code *)piVar5[5] == (code *)0x0) || (*piVar5 == 0)) ||
               ((iVar3 = (*(code *)piVar5[5])(),
                (int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0 && (iVar3 == piVar5[8]))))
            goto LAB_0c8aab26;
            *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 4;
            piVar5[8] = iVar3;
            FUN_0c8f7474(0x72,piVar5,1);
            piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
          } while (piVar5 != (int *)0x0);
        }
LAB_0c8aaba0:
        puVar4 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
        bVar2 = true;
        while (puVar4 != (undefined4 *)0x0) {
          while( true ) {
            iVar3 = (uint)*(byte *)((int)puVar4 + 0x1d) << 0x1f;
            pcVar6 = (code *)puVar4[3];
            if ((iVar3 < 0) && (bVar2)) break;
            (*pcVar6)(*puVar4,0,pcVar6,iVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
            puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c8aabe6;
          }
          (*pcVar6)(*puVar4,1,pcVar6,iVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
          puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
          bVar2 = false;
        }
LAB_0c8aabe6:
        if (cRam20116f18 == '\0') {
          iRam20116f1c = iRam20116f1c + -1;
          return;
        }
      } while( true );
    }
    if (*piVar5 == param_1) {
      if (*(byte *)(piVar5 + 7) != 0) {
        param_2 = *(byte *)(piVar5 + 7);
      }
      *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfe | param_2 & 1;
      goto LAB_0c8aacda;
    }
    piVar5 = (int *)func_0x0c596278(0x200eb28c);
  } while( true );
}


