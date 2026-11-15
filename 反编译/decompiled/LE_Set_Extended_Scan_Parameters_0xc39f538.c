/* LE_Set_Extended_Scan_Parameters @ 0xc39f538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Set_Extended_Scan_Parameters(void)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  
  func_0x0c130d74(4,uRam0c39f580,_DAT_0c39f564);
  iVar3 = *(int *)(unaff_r5 + 0x2c);
  if (0 < *(int *)(iVar3 + 0x24)) {
    func_0x0c2296a4();
    iVar3 = *(int *)(unaff_r5 + 0x2c);
  }
  if (0 < *(int *)(iVar3 + 8)) {
    func_0x0c2296a4();
    iVar3 = *(int *)(unaff_r5 + 0x2c);
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    func_0x0c2296a4();
    iVar3 = *(int *)(unaff_r5 + 0x2c);
  }
  if (0 < *(int *)(iVar3 + 0x1c)) {
    func_0x0c2296a4();
    iVar3 = *(int *)(unaff_r5 + 0x2c);
  }
  if (0 < *(int *)(iVar3 + 0x18)) {
    func_0x0c2296a4();
    iVar3 = *(int *)(unaff_r5 + 0x2c);
  }
  if (0 < *(int *)(iVar3 + 0x20)) {
    func_0x0c2296a4();
  }
  if ((*(int **)(unaff_r5 + 0x30) == (int *)0x0) || (**(int **)(unaff_r5 + 0x30) < 1)) {
    piVar2 = *(int **)(unaff_r5 + 0x2c);
    iVar3 = piVar2[10];
  }
  else {
    func_0x0c2296a4();
    piVar2 = *(int **)(unaff_r5 + 0x2c);
    iVar3 = piVar2[10];
  }
  if (0 < iVar3) {
    func_0x0c2296a4(iVar3);
    piVar2 = *(int **)(unaff_r5 + 0x2c);
    if (piVar2 == (int *)0x0) goto code_r0x0c39f4a4;
  }
  (**(code **)(*piVar2 + 4))();
code_r0x0c39f4a4:
  iVar3 = *(int *)(unaff_r5 + 0x30);
  *(undefined4 *)(unaff_r5 + 0x2c) = 0;
  if (iVar3 != 0) {
    func_0x0c3a1420(iVar3);
    func_0x0c6888b8(iVar3,0x16c);
  }
  uVar1 = uRam0c39f55c;
  *(undefined4 *)(unaff_r5 + 0x30) = 0;
  *(undefined8 *)(unaff_r5 + 0x138) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x130) = 0;
  *(undefined4 *)(unaff_r5 + 0x148) = 0;
  *(undefined1 *)(unaff_r5 + 0x39) = 0;
  func_0x0c130d74(6,uRam0c39f57c,_DAT_0c39f564);
  return;
}

