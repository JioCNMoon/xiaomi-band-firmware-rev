// FUN_0c8aaf44 @ 0xc8aaf44  (thumb)

undefined4 * FUN_0c8aaf44(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  
  iVar4 = func_0x0c596998(param_2);
  puVar5 = (undefined4 *)func_0x0c595ce0(0x2cdfbbc8,param_2);
  if ((puVar5 != (undefined4 *)0x1) ||
     (puVar5 = (undefined4 *)func_0x0c5971f8(param_2), iVar4 != 0x27)) {
    return puVar5;
  }
  if (puVar5[0x26] != 0) {
    *(undefined4 *)(param_2 + 0xc) = puVar5[0x27];
    (*(code *)puVar5[0x26])(param_2);
  }
  if (0 < iRam20116f1c) {
    cRam20116f18 = 1;
    return puVar5;
  }
  iRam20116f1c = iRam20116f1c + 1;
  do {
    cRam20116f18 = '\0';
    if ((cRam20116f20 == '\0') &&
       (piVar3 = (int *)func_0x0c5961e0(0x200eb28c), piVar3 != (int *)0x0)) {
      uVar7 = 1;
LAB_0c8aab34:
      do {
        bVar1 = *(byte *)((int)piVar3 + 0x1d);
        if (((int)((uint)bVar1 << 0x1f) < 0) && (uVar7 != 0)) {
          if (((bVar1 & 2) == 0) && ((code *)piVar3[2] != (code *)0x0)) {
            (*(code *)piVar3[2])(*piVar3,1);
            *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 2;
          }
          iVar4 = *piVar3;
          if ((code *)piVar3[6] != (code *)0x0) {
            (*(code *)piVar3[6])(iVar4,0);
            iVar4 = *piVar3;
            if (((code *)piVar3[5] != (code *)0x0) && (iVar4 != 0)) {
              iVar4 = (*(code *)piVar3[5])();
              if (((int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) < 0) || (iVar4 != piVar3[8]))
              {
                *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfb;
                piVar3[8] = iVar4;
                FUN_0c8f7474(0x72,piVar3,1);
              }
              iVar4 = *piVar3;
            }
          }
          uVar7 = (*(code *)piVar3[1])(iVar4);
          if (uVar7 == 0) {
            uVar7 = ~(uint)*(byte *)((int)piVar3 + 0x1d) & 1;
          }
        }
        else {
          if (((bVar1 & 2) != 0) && ((code *)piVar3[2] != (code *)0x0)) {
            (*(code *)piVar3[2])(*piVar3,0);
            *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfd;
          }
          if ((code *)piVar3[6] != (code *)0x0) {
            (*(code *)piVar3[6])(*piVar3,1);
            if ((((code *)piVar3[5] != (code *)0x0) && (*piVar3 != 0)) &&
               ((iVar4 = (*(code *)piVar3[5])(),
                -1 < (int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) || (iVar4 != piVar3[8])))) {
              *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 4;
              piVar3[8] = iVar4;
              FUN_0c8f7474(0x72,piVar3,1);
              piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
              if (piVar3 == (int *)0x0) break;
              goto LAB_0c8aab34;
            }
          }
        }
        piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
      } while (piVar3 != (int *)0x0);
    }
    puVar5 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      do {
        while( true ) {
          iVar4 = (uint)*(byte *)((int)puVar5 + 0x1d) << 0x1f;
          pcVar6 = (code *)puVar5[3];
          if ((iVar4 < 0) && (bVar2)) break;
          (*pcVar6)(*puVar5,0,pcVar6,iVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
          puVar5 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar5);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8aabe6;
        }
        (*pcVar6)(*puVar5,1,pcVar6,iVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
        puVar5 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar5);
        bVar2 = false;
      } while (puVar5 != (undefined4 *)0x0);
    }
LAB_0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return puVar5;
    }
  } while( true );
}


