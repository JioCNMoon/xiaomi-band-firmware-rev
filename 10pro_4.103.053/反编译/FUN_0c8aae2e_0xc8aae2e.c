// FUN_0c8aae2e @ 0xc8aae2e  (thumb)

void FUN_0c8aae2e(undefined4 param_1,undefined4 param_2,char param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  cRam20116f20 = param_3;
  iVar5 = func_0x0c597308(0x200eb28c);
  if (iVar5 != 0) {
    *(byte *)(iVar5 + 0x1d) = *(byte *)(iVar5 + 0x1d) | 1;
  }
  if (0 < iRam20116f1c) {
    cRam20116f18 = 1;
    return;
  }
  iRam20116f1c = iRam20116f1c + 1;
  do {
    cRam20116f18 = '\0';
    if ((cRam20116f20 == '\0') &&
       (piVar3 = (int *)func_0x0c5961e0(0x200eb28c), piVar3 != (int *)0x0)) {
      uVar6 = 1;
      do {
        while( true ) {
          bVar1 = *(byte *)((int)piVar3 + 0x1d);
          if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar6 == 0)) break;
          if (((bVar1 & 2) == 0) && ((code *)piVar3[2] != (code *)0x0)) {
            (*(code *)piVar3[2])(*piVar3,1);
            *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 2;
          }
          iVar5 = *piVar3;
          if ((code *)piVar3[6] != (code *)0x0) {
            (*(code *)piVar3[6])(iVar5,0);
            iVar5 = *piVar3;
            if (((code *)piVar3[5] != (code *)0x0) && (iVar5 != 0)) {
              iVar5 = (*(code *)piVar3[5])();
              if (((int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) < 0) || (iVar5 != piVar3[8]))
              {
                *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfb;
                piVar3[8] = iVar5;
                FUN_0c8f7474(0x72,piVar3,1);
              }
              iVar5 = *piVar3;
            }
          }
          uVar6 = (*(code *)piVar3[1])(iVar5);
          if (uVar6 == 0) {
            uVar6 = ~(uint)*(byte *)((int)piVar3 + 0x1d) & 1;
          }
LAB_0c8aab26:
          piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
          if (piVar3 == (int *)0x0) goto LAB_0c8aaba0;
        }
        if (((bVar1 & 2) != 0) && ((code *)piVar3[2] != (code *)0x0)) {
          (*(code *)piVar3[2])(*piVar3,0);
          *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) & 0xfd;
        }
        if ((code *)piVar3[6] == (code *)0x0) goto LAB_0c8aab26;
        (*(code *)piVar3[6])(*piVar3,1);
        if ((((code *)piVar3[5] == (code *)0x0) || (*piVar3 == 0)) ||
           ((iVar5 = (*(code *)piVar3[5])(), (int)((uint)*(byte *)((int)piVar3 + 0x1d) << 0x1d) < 0
            && (iVar5 == piVar3[8])))) goto LAB_0c8aab26;
        *(byte *)((int)piVar3 + 0x1d) = *(byte *)((int)piVar3 + 0x1d) | 4;
        piVar3[8] = iVar5;
        FUN_0c8f7474(0x72,piVar3,1);
        piVar3 = (int *)func_0x0c596278(0x200eb28c,piVar3);
      } while (piVar3 != (int *)0x0);
    }
LAB_0c8aaba0:
    puVar4 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    while (puVar4 != (undefined4 *)0x0) {
      while( true ) {
        if (((int)((uint)*(byte *)((int)puVar4 + 0x1d) << 0x1f) < 0) && (bVar2)) break;
        (*(code *)puVar4[3])(*puVar4,0);
        puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c8aabe6;
      }
      (*(code *)puVar4[3])(*puVar4,1);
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


