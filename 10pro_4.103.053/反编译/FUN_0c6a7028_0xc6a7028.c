// FUN_0c6a7028 @ 0xc6a7028  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a71c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a71da: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a71c4) */
/* WARNING: Removing unreachable block (ram,0x0c6a71de) */

void FUN_0c6a7028(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  
  FUN_0ca4ef40(6,0,0x2cc66838,0x2cc65e90,0x2cdcf9dc);
  if ((((param_1 == 0) || (param_2 == 0)) ||
      (piVar10 = *(int **)(param_1 + 0x48), piVar10 == (int *)0x0)) ||
     ((*piVar10 == 0 || (uVar3 = func_0x0c596478(param_2), uVar3 < 0xb)))) {
    return;
  }
  iVar4 = func_0x0c597210(param_2,3);
  iVar5 = func_0x0c597210(param_2,5);
  iVar6 = func_0x0c597210(param_2,7);
  iVar7 = func_0x0c597210(param_2,9);
  if (iVar4 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  cVar2 = (char)piVar10[4];
  if (cVar2 == '\0') {
LAB_0c6a70be:
    iVar8 = piVar10[8];
    iVar12 = piVar10[9];
    FUN_0ca4fa14(0);
    uVar13 = FUN_0c915068();
    cVar2 = FUN_0c69b7f4(iVar8,iVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    if (cVar2 != '\0') goto LAB_0c6a70e0;
    FUN_0c5f6660(iVar4,0,0x2cbe8de4,0x2cbd9654);
    FUN_0c5f6660(iVar4,1,0x2cbe8de4,0x2ccef414);
  }
  else {
    iVar12 = piVar10[5];
    FUN_0ca4fa14(0);
    iVar8 = FUN_0c915068();
    if (iVar12 != iVar8) goto LAB_0c6a70be;
LAB_0c6a70e0:
    FUN_0c5f6660(iVar4,0,0x2cc8e008,cVar2);
    uVar9 = FUN_0ca41974(uRam2cdc3e5c);
    FUN_0c5f6660(iVar4,1,0x2cbe8de4,uVar9);
  }
  iVar8 = piVar10[6];
  if (iVar8 == 0) {
LAB_0c6a71f4:
    cVar11 = '\0';
    FUN_0ca4ef40(6,0,0x2cc6685c,0x2cc65e90,0x2cdcf9dc,0,0,0);
    cVar2 = '\0';
  }
  else {
    lVar14 = FUN_0c9150b4(*(undefined4 *)(iVar8 + 4),0,(int)*(char *)(iVar8 + 8));
    FUN_0ca4fa14(0);
    lVar15 = FUN_0c915068();
    if (lVar14 != lVar15) goto LAB_0c6a71f4;
    cVar2 = *(char *)(iVar8 + 0x11);
    cVar11 = *(char *)(iVar8 + 0xc);
    cVar1 = *(char *)(iVar8 + 0x12);
    FUN_0ca4ef40(6,0,0x2cc6685c,0x2cc65e90,0x2cdcf9dc,cVar1,cVar2,cVar11);
    if (cVar1 != '\0') {
      FUN_0c5f6660(iVar6,0,0x2cc8e008,cVar1);
      uVar9 = FUN_0ca41974(uRam2cdc3e5c);
      FUN_0c5f6660(iVar6,1,0x2cbe8de4,uVar9);
      goto joined_r0x0c6a722c;
    }
  }
  FUN_0c5f6660(iVar6,0,0x2cbe8de4,0x2cbd9654);
  FUN_0c5f6660(iVar6,1,0x2cbe8de4,0x2ccef414);
joined_r0x0c6a722c:
  if (cVar2 == '\0') {
    FUN_0c5f6660(iVar5,0,0x2cbe8de4,0x2cbd9654);
    FUN_0c5f6660(iVar5,1,0x2cbe8de4,0x2ccef414);
  }
  else {
    FUN_0c5f6660(iVar5,0,0x2cc8e008,cVar2);
    uVar9 = FUN_0ca41974(uRam2cdc3e5c);
    FUN_0c5f6660(iVar5,1,0x2cbe8de4,uVar9);
  }
  if (cVar11 == '\0') {
    FUN_0c5f6660(iVar7,0,0x2cbe8de4,0x2cbd9654);
    FUN_0c5f6660(iVar7,1,0x2cbe8de4,0x2ccef414);
  }
  else {
    FUN_0c5f6660(iVar7,0,0x2cc8e008,cVar11);
    uVar9 = FUN_0ca41974(uRam2cdc3e5c);
    FUN_0c5f6660(iVar7,1,0x2cbe8de4,uVar9);
  }
  (*(code *)0x1c02afdd)(iVar4,2,0,0x70);
  return;
}


