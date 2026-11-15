/* LE_CIS_Established @ 0xc3858a4 */

void LE_CIS_Established(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar2;
  
  *(char *)(unaff_r4 + 0x75b) = (char)*(undefined4 *)(unaff_r5 + 8);
  *(char *)(unaff_r4 + 0x75c) =
       (char)*(undefined4 *)(unaff_r5 + 0x10) - (char)*(undefined4 *)(unaff_r6 + 0x10);
  iVar1 = func_0x0c367470(unaff_r4 + 8,unaff_r4 + 0x75b,2);
  if (iVar1 != 2) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3858f4,uRam0c3858f0,uVar2);
  }
  *(int *)(unaff_r4 + 0x752) = *(int *)(unaff_r4 + 0x752) + 1;
  return;
}

