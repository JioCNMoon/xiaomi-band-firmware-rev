// FUN_0c10b438 @ 0xc10b438  (thumb)

int FUN_0c10b438(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *unaff_r4;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  int iStack_44;
  
  if ((param_1 == 0) && (param_3 != (int *)0x0)) {
    piVar1 = (int *)screen_init(0x1c);
    if (piVar1 != (int *)0x0) {
      iVar2 = screen_init(0x28);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined2 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined2 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        FUN_0c1269d8();
        *piVar1 = iVar2;
        piVar1[1] = 0x2cb31d9c;
        FUN_0c1269d8(piVar1 + 2);
        *param_3 = (int)piVar1;
        return 0;
      }
      aod_alarm_cb(piVar1);
    }
    return -0xc;
  }
  pcVar4 = (char *)0x0;
  uVar11 = FUN_0c124180(0x2cb26e4c,0x88d);
  pcVar10 = (char *)((ulonglong)uVar11 >> 0x20);
  iVar2 = *(int *)uVar11;
  if (pcVar4 == (char *)0x0) {
    if (unaff_r4 != (int *)0x0) {
      iStack_44 = 0;
LAB_0c10b582:
      *unaff_r4 = iStack_44;
    }
joined_r0x0c10b588:
    if (iVar2 != 0) {
LAB_0c10b5a2:
      iVar5 = FUN_0c126a80(iVar2);
      if (iVar5 < 0) {
        return iVar5;
      }
      *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + '\x01';
    }
    *param_4 = iVar2;
    return 0;
  }
  pcVar3 = (char *)func_0x0c4c8538(pcVar10,0x2f,pcVar4);
  iStack_44 = iVar2;
  if (pcVar3 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
  pcVar7 = pcVar3;
  pcVar4 = pcVar4 + -(int)(pcVar3 + (1 - (int)pcVar10));
  do {
    iVar2 = (int)pcVar7 - (int)pcVar10;
    if ((iVar2 == 0) || ((iVar5 = iVar2 + -1, pcVar10[iVar5] == '/' && (iVar2 = iVar5, iVar5 == 0)))
       ) {
      return -0x16;
    }
    uVar9 = (uint)*(ushort *)(iStack_44 + 0x20);
    if (uVar9 == 0) {
      return -2;
    }
    uVar8 = 0;
    piVar1 = *(int **)(iStack_44 + 0x24);
    while( true ) {
      iVar6 = piVar1[1];
      iVar5 = FUN_0c130c48(iVar6,pcVar10,iVar2);
      if ((iVar5 == 0) && (*(char *)(iVar6 + iVar2) == '\0')) break;
      uVar8 = uVar8 + 1;
      piVar1 = piVar1 + 2;
      if (uVar8 == uVar9) {
        return -2;
      }
    }
    if ((int)uVar9 <= (int)uVar8) {
      return -2;
    }
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 0x18) != '\0') {
      if ((pcVar4 != (char *)0x0) || (*pcVar7 == '/')) {
        return -0x14;
      }
      if (unaff_r4 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
      iVar5 = FUN_0c126a80(iStack_44);
      if (iVar5 < 0) {
        return iVar5;
      }
      *(char *)(iStack_44 + 0x19) = *(char *)(iStack_44 + 0x19) + '\x01';
      goto LAB_0c10b582;
    }
    pcVar10 = pcVar7 + 1;
    if (pcVar4 == (char *)0x0) {
      if (unaff_r4 != (int *)0x0) goto LAB_0c10b570;
      goto joined_r0x0c10b588;
    }
    pcVar3 = (char *)func_0x0c4c8538(pcVar10,0x2f,pcVar4);
    iStack_44 = iVar2;
    if (pcVar3 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
    pcVar7 = pcVar10 + (int)pcVar4;
    pcVar4 = pcVar3;
  } while( true );
}


