// FUN_0ca1e8ec @ 0xca1e8ec  (thumb)

bool FUN_0ca1e8ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *extraout_r1;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int *unaff_r5;
  int *piVar8;
  undefined8 uVar9;
  char acStack_44 [20];
  int iStack_30;
  
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    return false;
  }
  iVar1 = FUN_0ca3dfe4(0x2ccf93dc,0x7ea);
  if (iVar1 != 0) {
    FUN_0ca57f88();
    return false;
  }
  iVar1 = FUN_0ca3dfe4(0x2ccf93dc,0x787,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return false;
  }
  uVar9 = FUN_0ca3dfe4(0x2ccf93dc,0x66c,0);
  pcVar7 = (char *)((ulonglong)uVar9 >> 0x20);
  piVar8 = (int *)uVar9;
  iStack_30 = iVar1;
  if ((piVar8 == (int *)0x0) || (pcVar7 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf93dc,0x5aa,0);
    pcVar7 = extraout_r1;
LAB_0ca1e9ec:
    acStack_44[0] = '\0';
  }
  else {
    cVar6 = *pcVar7;
    unaff_r5 = piVar8;
    if (cVar6 == '=') goto LAB_0ca1e9ec;
    iVar1 = 0;
    pcVar3 = acStack_44;
    do {
      if (cVar6 == '\0') goto LAB_0ca1e9d8;
      if (iVar1 == 0x10) goto LAB_0ca1e9ce;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar6;
      pcVar7 = pcVar7 + 1;
      cVar6 = *pcVar7;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar4;
    } while (cVar6 != '=');
LAB_0ca1e97e:
    *pcVar3 = '\0';
  }
  pcVar7 = pcVar7 + 1;
  piVar8 = unaff_r5;
LAB_0ca1e984:
  uVar2 = FUN_0ca1f7e0(*piVar8 + 0xc,0x100,0x2cbcb6e4,acStack_44,pcVar7);
  iVar1 = FUN_0ca1f7a0(*piVar8 + 0xc,uVar2,piVar8[1],piVar8[5],piVar8 + 2);
  iVar5 = piVar8[6];
  piVar8[6] = iVar5 + iVar1;
  piVar8[1] = piVar8[1] + iVar1;
  piVar8[5] = piVar8[5] - iVar1;
  return (uint)piVar8[4] <= (uint)(iVar5 + iVar1);
  while (*pcVar7 != '\0') {
LAB_0ca1e9ce:
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 == '=') goto LAB_0ca1e97e;
  }
LAB_0ca1e9d8:
  pcVar7 = (char *)0x2ccef414;
  *pcVar3 = '\0';
  goto LAB_0ca1e984;
}


