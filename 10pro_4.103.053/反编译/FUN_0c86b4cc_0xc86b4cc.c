// FUN_0c86b4cc @ 0xc86b4cc  (thumb)

undefined4 * FUN_0c86b4cc(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 unaff_r4;
  undefined4 *puVar9;
  int unaff_r5;
  uint uVar10;
  
  piVar5 = (int *)func_0x0c597308(0x2011689c);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(ushort *)(*piVar5 + 0x14) == param_1) break;
    piVar5 = (int *)func_0x0c597628(0x2011689c);
  }
  puVar9 = (undefined4 *)(uint)uRam20116898;
  if (puVar9 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)FUN_0c869b94();
  }
  puVar6 = (undefined4 *)FUN_0c86b364(piVar5);
  if (uRam20116898 == 0) {
    return puVar6;
  }
  puVar6 = (undefined4 *)FUN_0c869b94();
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (puVar6 == puVar9) {
    return puVar6;
  }
  if (*(char *)((int)puVar6 + 0x2d) == '\x11') {
    return puVar6;
  }
  FUN_0c8aac0c();
  puVar9 = (undefined4 *)FUN_0c869e50(puVar6);
  if (iRam20116f1c < 1) {
    iVar7 = iRam20116f1c;
    FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
    *(undefined4 *)(&stack0xfffffff8 + unaff_r5) = *(undefined4 *)(iVar7 + 0x70);
    if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
       ((iRam00000021 != 0 &&
        (piVar5 = (int *)func_0x0c5971d0(0x200eb28c), iVar4 = iRam0000001d, iVar3 = iRam00000019,
        iVar7 = iRam00000015, piVar5 != (int *)0x0)))) {
      *piVar5 = iRam00000011;
      piVar5[1] = iVar7;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      iVar4 = iRam0000002d;
      iVar3 = iRam00000029;
      iVar7 = iRam00000025;
      piVar5[4] = iRam00000021;
      piVar5[5] = iVar7;
      piVar5[6] = iVar3;
      piVar5[7] = iVar4;
      piVar5[8] = iRam00000031;
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  iRam20116f1c = iRam20116f1c + -1;
  if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
    return puVar9;
  }
  iRam20116f1c = 1;
  do {
    cRam20116f18 = '\0';
    if ((cRam20116f20 == '\0') &&
       (piVar5 = (int *)func_0x0c5961e0(0x200eb28c), piVar5 != (int *)0x0)) {
      uVar10 = 1;
      do {
        while( true ) {
          bVar1 = *(byte *)((int)piVar5 + 0x1d);
          if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar10 == 0)) break;
          if (((bVar1 & 2) == 0) && ((code *)piVar5[2] != (code *)0x0)) {
            (*(code *)piVar5[2])(*piVar5,1);
            *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 2;
          }
          iVar7 = *piVar5;
          if ((code *)piVar5[6] != (code *)0x0) {
            (*(code *)piVar5[6])(iVar7,0);
            iVar7 = *piVar5;
            if (((code *)piVar5[5] != (code *)0x0) && (iVar7 != 0)) {
              iVar7 = (*(code *)piVar5[5])();
              if (((int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0) || (iVar7 != piVar5[8]))
              {
                *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfb;
                piVar5[8] = iVar7;
                FUN_0c8f7474(0x72,piVar5,1);
              }
              iVar7 = *piVar5;
            }
          }
          uVar10 = (*(code *)piVar5[1])(iVar7);
          if (uVar10 == 0) {
            uVar10 = ~(uint)*(byte *)((int)piVar5 + 0x1d) & 1;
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
           ((iVar7 = (*(code *)piVar5[5])(), (int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0
            && (iVar7 == piVar5[8])))) goto LAB_0c8aab26;
        *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 4;
        piVar5[8] = iVar7;
        FUN_0c8f7474(0x72,piVar5,1);
        piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
      } while (piVar5 != (int *)0x0);
    }
LAB_0c8aaba0:
    puVar9 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      do {
        while( true ) {
          iVar7 = (uint)*(byte *)((int)puVar9 + 0x1d) << 0x1f;
          pcVar8 = (code *)puVar9[3];
          if ((iVar7 < 0) && (bVar2)) break;
          (*pcVar8)(*puVar9,0,pcVar8,iVar7,unaff_r4,unaff_r5);
          puVar9 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar9);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8aabe6;
        }
        (*pcVar8)(*puVar9,1,pcVar8,iVar7,unaff_r4,unaff_r5);
        puVar9 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar9);
        bVar2 = false;
      } while (puVar9 != (undefined4 *)0x0);
    }
LAB_0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return puVar9;
    }
  } while( true );
}


