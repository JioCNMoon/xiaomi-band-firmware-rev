// FUN_0c8aac24 @ 0xc8aac24  (thumb)

undefined4 * FUN_0c8aac24(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r5;
  uint uVar8;
  
  if (iRam20116f1c < 1) {
    iVar6 = iRam20116f1c;
    FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
    *(undefined4 *)(&stack0xfffffff8 + unaff_r5) = *(undefined4 *)(iVar6 + 0x70);
    if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
       ((iRam00000021 != 0 &&
        (piVar5 = (int *)func_0x0c5971d0(0x200eb28c), iVar4 = iRam0000001d, iVar3 = iRam00000019,
        iVar6 = iRam00000015, piVar5 != (int *)0x0)))) {
      *piVar5 = iRam00000011;
      piVar5[1] = iVar6;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      iVar4 = iRam0000002d;
      iVar3 = iRam00000029;
      iVar6 = iRam00000025;
      piVar5[4] = iRam00000021;
      piVar5[5] = iVar6;
      piVar5[6] = iVar3;
      piVar5[7] = iVar4;
      piVar5[8] = iRam00000031;
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  iRam20116f1c = iRam20116f1c + -1;
  if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
    return param_1;
  }
  iRam20116f1c = 1;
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
          iVar6 = *piVar5;
          if ((code *)piVar5[6] != (code *)0x0) {
            (*(code *)piVar5[6])(iVar6,0);
            iVar6 = *piVar5;
            if (((code *)piVar5[5] != (code *)0x0) && (iVar6 != 0)) {
              iVar6 = (*(code *)piVar5[5])();
              if (((int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0) || (iVar6 != piVar5[8]))
              {
                *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfb;
                piVar5[8] = iVar6;
                FUN_0c8f7474(0x72,piVar5,1);
              }
              iVar6 = *piVar5;
            }
          }
          uVar8 = (*(code *)piVar5[1])(iVar6);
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
           ((iVar6 = (*(code *)piVar5[5])(), (int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0
            && (iVar6 == piVar5[8])))) goto LAB_0c8aab26;
        *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 4;
        piVar5[8] = iVar6;
        FUN_0c8f7474(0x72,piVar5,1);
        piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
      } while (piVar5 != (int *)0x0);
    }
LAB_0c8aaba0:
    puVar7 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      do {
        while( true ) {
          if (((int)((uint)*(byte *)((int)puVar7 + 0x1d) << 0x1f) < 0) && (bVar2)) break;
          (*(code *)puVar7[3])(*puVar7,0);
          puVar7 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar7);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c8aabe6;
        }
        (*(code *)puVar7[3])(*puVar7,1);
        puVar7 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar7);
        bVar2 = false;
      } while (puVar7 != (undefined4 *)0x0);
    }
LAB_0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return puVar7;
    }
  } while( true );
}


