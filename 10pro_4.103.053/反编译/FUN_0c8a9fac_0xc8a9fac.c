// FUN_0c8a9fac @ 0xc8a9fac  (thumb)

void FUN_0c8a9fac(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar8;
  
  iVar3 = func_0x0c596998(param_2);
  if (((5 < iVar3 - 0x1aU) && (iVar4 = func_0x0c595ce0(0x2cdfbb74,param_2), iVar4 == 1)) &&
     (iVar3 == 0x2a)) {
    iVar3 = func_0x0c5971f8(param_2);
    iVar4 = func_0x0c5976f0(param_2);
    if ((iVar3 == iVar4) && (*(char *)(iVar3 + 0x34) != '\0')) {
      if (0 < iRam20116f1c) {
        cRam20116f18 = 1;
        return;
      }
      iRam20116f1c = iRam20116f1c + 1;
      do {
        cRam20116f18 = '\0';
        if ((cRam20116f20 == '\0') &&
           (piVar5 = (int *)func_0x0c5961e0(0x200eb28c), piVar5 != (int *)0x0)) {
          uVar8 = 1;
          do {
            while( true ) {
              bVar1 = *(byte *)((int)piVar5 + 0x1d);
              if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar8 == 0)) break;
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
              uVar8 = (*(code *)piVar5[1])(iVar3);
              if (uVar8 == 0) {
                uVar8 = ~(uint)*(byte *)((int)piVar5 + 0x1d) & 1;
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
        puVar6 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
        bVar2 = true;
        while (puVar6 != (undefined4 *)0x0) {
          while( true ) {
            iVar3 = (uint)*(byte *)((int)puVar6 + 0x1d) << 0x1f;
            pcVar7 = (code *)puVar6[3];
            if ((iVar3 < 0) && (bVar2)) break;
            (*pcVar7)(*puVar6,0,pcVar7,iVar3,unaff_r4,unaff_r5);
            puVar6 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar6);
            if (puVar6 == (undefined4 *)0x0) goto LAB_0c8aabe6;
          }
          (*pcVar7)(*puVar6,1,pcVar7,iVar3,unaff_r4,unaff_r5);
          puVar6 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar6);
          bVar2 = false;
        }
LAB_0c8aabe6:
        if (cRam20116f18 == '\0') {
          iRam20116f1c = iRam20116f1c + -1;
          return;
        }
      } while( true );
    }
  }
  return;
}


