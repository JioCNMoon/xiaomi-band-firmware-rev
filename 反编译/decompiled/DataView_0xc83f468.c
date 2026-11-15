/* DataView @ 0xc83f468 */

/* WARNING: Removing unreachable block (ram,0x0c83f1a8) */
/* WARNING: Removing unreachable block (ram,0x0c83f310) */

void DataView(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c15cab4();
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
  func_0x0c83d180();
  piVar1 = *(int **)(unaff_r7 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    func_0x0c15cab4(piVar1);
  }
  if ((*(int *)(unaff_r7 + 0x10) != 0) &&
     (piVar1 = (int *)(*(int *)(unaff_r7 + 0x10) + 4), iVar2 = *piVar1, *piVar1 = iVar2 + -1,
     iVar2 == 0)) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
    (**(code **)(*piVar1 + 8))(piVar1);
    func_0x0c15cab4(piVar1);
    return;
  }
  return;
}

