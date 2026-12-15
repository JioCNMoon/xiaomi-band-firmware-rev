// FUN_0c8aae76 @ 0xc8aae76  (thumb)

int * FUN_0c8aae76(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar7;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  puVar6 = &uStack_18;
  cRam20116f20 = param_3;
  uStack_18 = param_4;
  iVar3 = func_0x0c597308(0x200eb28c);
  if (iVar3 != 0) {
    *(byte *)(iVar3 + 0x1d) = *(byte *)(iVar3 + 0x1d) & 0xfe;
  }
  iRam20116f1c = iRam20116f1c + 1;
  piVar4 = (int *)func_0x0c5961e0(0x200eb28c);
  iVar3 = unaff_r5;
  if (piVar4 != (int *)0x0) {
    iVar3 = 0x200eb28c;
    do {
      if (((int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1e) < 0) &&
         ((code *)piVar4[2] != (code *)0x0)) {
        (*(code *)piVar4[2])(*piVar4,0);
        *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfd;
      }
      if ((code *)piVar4[6] != (code *)0x0) {
        (*(code *)piVar4[6])(*piVar4,1);
        if ((((code *)piVar4[5] != (code *)0x0) && (*piVar4 != 0)) &&
           ((iVar5 = (*(code *)piVar4[5])(), -1 < (int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1d)
            || (iVar5 != piVar4[8])))) {
          *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) | 4;
          piVar4[8] = iVar5;
          FUN_0c8f7474(0x72,piVar4,1);
        }
      }
      piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
    } while (piVar4 != (int *)0x0);
  }
  if (iRam20116f1c < 1) {
    in_lr = 0xc8aaf31;
    iVar5 = iRam20116f1c;
    FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
    unaff_r4 = *(undefined4 *)(iVar5 + 0x70);
    *(undefined4 *)((int)puVar6 + iVar3) = unaff_r4;
    uStack_24 = 0x20116f1c;
    iVar5 = func_0x0c596998(extraout_r1);
    piVar4 = (int *)func_0x0c595ce0(0x2cdfbbc8,extraout_r1);
    if ((piVar4 != (int *)0x1) || (piVar4 = (int *)func_0x0c5971f8(extraout_r1), iVar5 != 0x27)) {
      return piVar4;
    }
    if (piVar4[0x26] != 0) {
      *(int *)(extraout_r1 + 0xc) = piVar4[0x27];
      (*(code *)piVar4[0x26])(extraout_r1);
    }
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
    if (0 < iRam20116f1c) {
      cRam20116f18 = 1;
      return piVar4;
    }
    iRam20116f1c = iRam20116f1c + 1;
    unaff_r6 = uStack_24;
  }
  else {
    iRam20116f1c = iRam20116f1c + -1;
    if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
      return piVar4;
    }
    iRam20116f1c = 1;
    iVar3 = unaff_r5;
    puVar6 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0x14) = puVar6;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x1c) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
  do {
    cRam20116f18 = '\0';
    if ((cRam20116f20 == '\0') &&
       (piVar4 = (int *)func_0x0c5961e0(0x200eb28c), piVar4 != (int *)0x0)) {
      uVar7 = 1;
LAB_0c8aab34:
      do {
        bVar1 = *(byte *)((int)piVar4 + 0x1d);
        if (((int)((uint)bVar1 << 0x1f) < 0) && (uVar7 != 0)) {
          if (((bVar1 & 2) == 0) && ((code *)piVar4[2] != (code *)0x0)) {
            (*(code *)piVar4[2])(*piVar4,1);
            *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) | 2;
          }
          iVar3 = *piVar4;
          if ((code *)piVar4[6] != (code *)0x0) {
            (*(code *)piVar4[6])(iVar3,0);
            iVar3 = *piVar4;
            if (((code *)piVar4[5] != (code *)0x0) && (iVar3 != 0)) {
              iVar3 = (*(code *)piVar4[5])();
              if (((int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1d) < 0) || (iVar3 != piVar4[8]))
              {
                *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfb;
                piVar4[8] = iVar3;
                FUN_0c8f7474(0x72,piVar4,1);
              }
              iVar3 = *piVar4;
            }
          }
          uVar7 = (*(code *)piVar4[1])(iVar3);
          if (uVar7 == 0) {
            uVar7 = ~(uint)*(byte *)((int)piVar4 + 0x1d) & 1;
          }
        }
        else {
          if (((bVar1 & 2) != 0) && ((code *)piVar4[2] != (code *)0x0)) {
            (*(code *)piVar4[2])(*piVar4,0);
            *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) & 0xfd;
          }
          if ((code *)piVar4[6] != (code *)0x0) {
            (*(code *)piVar4[6])(*piVar4,1);
            if ((((code *)piVar4[5] != (code *)0x0) && (*piVar4 != 0)) &&
               ((iVar3 = (*(code *)piVar4[5])(),
                -1 < (int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1d) || (iVar3 != piVar4[8])))) {
              *(byte *)((int)piVar4 + 0x1d) = *(byte *)((int)piVar4 + 0x1d) | 4;
              piVar4[8] = iVar3;
              FUN_0c8f7474(0x72,piVar4,1);
              piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
              if (piVar4 == (int *)0x0) break;
              goto LAB_0c8aab34;
            }
          }
        }
        piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
      } while (piVar4 != (int *)0x0);
    }
    piVar4 = (int *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      do {
        while( true ) {
          if (((int)((uint)*(byte *)((int)piVar4 + 0x1d) << 0x1f) < 0) && (bVar2)) break;
          (*(code *)piVar4[3])(*piVar4,0);
          piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
          if (piVar4 == (int *)0x0) goto LAB_0c8aabe6;
        }
        (*(code *)piVar4[3])(*piVar4,1);
        piVar4 = (int *)func_0x0c596278(0x200eb28c,piVar4);
        bVar2 = false;
      } while (piVar4 != (int *)0x0);
    }
LAB_0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return piVar4;
    }
  } while( true );
}


