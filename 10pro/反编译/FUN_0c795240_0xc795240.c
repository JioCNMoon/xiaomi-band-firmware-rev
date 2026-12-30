// FUN_0c795240 @ 0xc795240  (thumb)

void FUN_0c795240(int param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  iVar11 = 0x2cc872c0;
  pcVar1 = (char *)0x2cc872c0;
  do {
    pcVar8 = pcVar1;
    pcVar1 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)param_2 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0);
    pcVar8 = (char *)0x0;
    goto LAB_0c795302;
  }
  unaff_r5 = (undefined4 *)param_2[2];
  unaff_r11 = unaff_r5 + *param_2 * 8;
  if (unaff_r5 == unaff_r11) {
    return;
  }
  pcVar8 = pcVar8 + -0x2cc872bf;
  unaff_r10 = unaff_r5;
  do {
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c7952e6;
    puVar9 = unaff_r5;
    if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
      puVar6 = unaff_r10;
      if (pcVar8 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c79529a;
    }
    else if (pcVar8 == (char *)*unaff_r5) {
      while( true ) {
        unaff_r5 = (undefined4 *)puVar9[2];
        puVar6 = unaff_r10;
LAB_0c79529a:
        if ((unaff_r5 != (undefined4 *)0x2cc872c0) &&
           (iVar3 = FUN_0c130b48(0x2cc872c0,unaff_r5,pcVar8), unaff_r5 = puVar9, unaff_r10 = puVar6,
           iVar3 != 0)) break;
        if (unaff_r11 == puVar9) {
          return;
        }
        pcVar1 = (char *)0x2cc872c0;
        do {
          pcVar8 = pcVar1;
          pcVar1 = pcVar8 + 1;
        } while (*pcVar1 != '\0');
        pcVar8 = pcVar8 + -0x2cc872bf;
        unaff_r5 = puVar9;
        do {
          unaff_r10 = puVar6;
          if (-1 < (int)((uint)*(ushort *)((int)puVar6 + 0xe) << 0x15)) goto LAB_0c7952e6;
          if ((int)((uint)*(ushort *)((int)puVar6 + 0xe) << 0x13) < 0) {
            if (pcVar8 == (char *)(0xd - (uint)*(byte *)((int)puVar6 + 0xd))) {
LAB_0c79530e:
              if ((puVar6 == (undefined4 *)0x2cc872c0) ||
                 (iVar3 = FUN_0c130b48(0x2cc872c0,puVar6,pcVar8), iVar3 == 0)) {
                if (unaff_r10 != unaff_r11) {
                  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c7953c8;
                  iVar3 = unaff_r10[6];
                  if (unaff_r10[4] * -0x20 == 0) {
                    return;
                  }
                  goto LAB_0c79533c;
                }
                break;
              }
            }
          }
          else {
LAB_0c795302:
            if (pcVar8 == (char *)*unaff_r10) {
              puVar6 = (undefined4 *)unaff_r10[2];
              goto LAB_0c79530e;
            }
          }
          puVar6 = unaff_r10 + 8;
          unaff_r10 = puVar6;
        } while (puVar6 != unaff_r11);
        FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c7952e6:
        FUN_0c124180(0x2cc8eadc,0x7ca,0);
        puVar9 = unaff_r5;
      }
    }
    unaff_r5 = unaff_r5 + 8;
    if (unaff_r5 == unaff_r11) {
      return;
    }
  } while( true );
LAB_0c79533c:
  pcVar10 = *(code **)(*param_3 + 0x34);
  if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x15)) {
LAB_0c7953bc:
    FUN_0c124180(0x2cc8eadc,0x692,0);
LAB_0c7953c8:
    FUN_0c130d20(4,0x2cc8728c,0x2cc872d0,0x2cc872cc,iVar11);
    return;
  }
  iVar11 = (uint)*(ushort *)(iVar3 + 0xe) << 0x13;
  iVar7 = iVar3;
  if (-1 < iVar11) {
    iVar7 = *(int *)(iVar3 + 8);
  }
  uVar4 = FUN_0c791b3c(*(undefined4 *)(param_1 + 0x38),iVar7);
  piVar5 = (int *)(*pcVar10)(param_3,uVar4);
  if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x15)) goto LAB_0c7953bc;
  iVar7 = iVar3;
  if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x13)) {
    iVar7 = *(int *)(iVar3 + 8);
  }
  (**(code **)(*piVar5 + 0x38))(piVar5,iVar7);
  if (*(short *)(iVar3 + 0x1e) == 4) {
    FUN_0c794c60(param_1,iVar3 + 0x10,piVar5);
    sVar2 = *(short *)((int)unaff_r10 + 0x1e);
    iVar3 = iVar3 + 0x20;
  }
  else {
    sVar2 = *(short *)((int)unaff_r10 + 0x1e);
    iVar3 = iVar3 + 0x40;
  }
  if (sVar2 != 3) {
    FUN_0c124180(0x2cc8eadc,0x43d,0);
    goto LAB_0c7953bc;
  }
  if (iVar3 == unaff_r10[6] + unaff_r10[4] * 0x20) {
    return;
  }
  goto LAB_0c79533c;
}


