// FUN_0c146a98 @ 0xc146a98  (thumb)

int FUN_0c146a98(short *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  int *extraout_r1_00;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  short *unaff_r4;
  int *unaff_r5;
  int *piVar8;
  byte *unaff_r6;
  short unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_1 == (short *)0x0) goto LAB_0c146b0a;
  unaff_r8 = 0;
  unaff_r6 = (byte *)0x200b2460;
  unaff_r9 = (int *)0x200b24d4;
  do {
    piVar8 = (int *)0x0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getCurrentExceptionNumber();
      piVar8 = (int *)(uVar5 & 0x1f);
    }
    unaff_r4 = param_1;
    unaff_r5 = piVar8;
    if (piVar8 == (int *)0x0) {
      uVar5 = (uint)*unaff_r6;
      if ((uVar5 < 6) ||
         (iVar3 = FUN_0c145f60((int)uVar9,(int)((ulonglong)uVar9 >> 0x20)), iVar3 == 0)) {
        if ((int)((uint)*(byte *)(param_1 + 1) << 0x1d) < 0) {
          do {
            sVar1 = *param_1;
            if (sVar1 == 1) {
              bVar2 = (bool)hasExclusiveAccess(param_1);
              param_3 = (int *)0x1;
              if (bVar2) {
                param_3 = (int *)0x0;
                *param_1 = unaff_r8;
              }
            }
            if (sVar1 == 1 && param_3 == (int *)0x0) {
              return 0;
            }
          } while (sVar1 == 1);
        }
        unaff_r5 = (int *)*unaff_r9;
        unaff_r10 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          unaff_r10 = getBasePriority();
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        sVar1 = *param_1;
        *param_1 = sVar1 + -1;
        if (0 < sVar1) {
          unaff_r5[0x1b] = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (!bVar2) {
            return 0;
          }
          setBasePriority(unaff_r10 & 0xff);
          return 0;
        }
        goto LAB_0c146b14;
      }
      uVar9 = FUN_0c124180(0x2cb2c17c,0xff);
    }
    else {
LAB_0c146b0a:
      FUN_0c124180(0x2cb2c17c,0xfe,0);
LAB_0c146b14:
      if (unaff_r5[0x1b] == 0) {
        unaff_r5[0x1b] = (int)unaff_r4;
        *(undefined2 *)((int)unaff_r5 + 0x46) = 0;
        if (unaff_r5[0xb] < 1) goto LAB_0c146bca;
        FUN_0c145790(unaff_r5);
        *(undefined1 *)(unaff_r5 + 0xf) = 5;
        if ((int *)(uint)*(byte *)(unaff_r5 + 0xc) == (int *)0x0) goto LAB_0c146bd2;
        piVar4 = extraout_r1;
        for (piVar6 = *(int **)(unaff_r4 + 2); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          piVar4 = (int *)(uint)*(byte *)(piVar6 + 0xc);
          if (piVar4 < (int *)(uint)*(byte *)(unaff_r5 + 0xc)) {
            piVar8 = (int *)piVar6[1];
            if (piVar8 == (int *)0x0) {
              *unaff_r5 = (int)piVar6;
              unaff_r5[1] = 0;
              piVar6[1] = (int)unaff_r5;
              *(int **)(unaff_r4 + 2) = unaff_r5;
            }
            else {
              *unaff_r5 = (int)piVar6;
              unaff_r5[1] = (int)piVar8;
              *piVar8 = (int)unaff_r5;
              piVar6[1] = (int)unaff_r5;
            }
            goto LAB_0c146b5c;
          }
        }
        puVar7 = *(undefined4 **)(unaff_r4 + 4);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c146bdc;
        piVar8 = (int *)0x0;
        unaff_r5[1] = (int)puVar7;
        *unaff_r5 = 0;
        *puVar7 = unaff_r5;
        *(int **)(unaff_r4 + 4) = unaff_r5;
      }
      else {
        FUN_0c124180(0x2cb2c17c,0x78,0);
LAB_0c146bca:
        FUN_0c124180(0x2cb2c17c,0x9f);
LAB_0c146bd2:
        FUN_0c124180(0x2cb2bbc8,0x1ca);
        piVar4 = extraout_r1_00;
LAB_0c146bdc:
        piVar8 = (int *)0x0;
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
        *(int **)(unaff_r4 + 2) = unaff_r5;
        *(int **)(unaff_r4 + 4) = unaff_r5;
      }
LAB_0c146b5c:
      uVar5 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar5 = getCurrentExceptionNumber();
        uVar5 = uVar5 & 0x1f;
      }
      if ((uVar5 == 0) && (*unaff_r6 < 7)) {
        piVar4 = unaff_r5 + 0x2f;
        piVar8 = *(int **)(*unaff_r9 + 0xbc);
        software_interrupt(0);
      }
      uVar9 = CONCAT44(piVar4,(int)*(short *)((int)unaff_r5 + 0x46));
      uVar5 = unaff_r10 & 0xff;
      param_1 = unaff_r4;
      if (*(short *)((int)unaff_r5 + 0x46) == 0) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar5);
        }
        return 0;
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar5);
    }
    param_3 = piVar8;
    if ((int)uVar9 != 4) {
      return -(int)uVar9;
    }
  } while( true );
}


