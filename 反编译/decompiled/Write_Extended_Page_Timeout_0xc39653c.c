/* Write_Extended_Page_Timeout @ 0xc39653c */

void Write_Extended_Page_Timeout(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar4;
  
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  iVar1 = func_0x0c394bb4(unaff_r7 + 8,unaff_r7 + 0x28,1);
  if (iVar1 == 0) {
    func_0x0c130d74(3,uRam0c396580,uRam0c396568,0);
    iVar1 = *(int *)(unaff_r7 + 0x28);
    uVar4 = extraout_r1_00;
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x28);
    func_0x0c9fdcb0(*(undefined4 *)(unaff_r4 + 0x18),10,iVar1);
    uVar4 = extraout_r1;
  }
  iVar2 = func_0x0c12463c(*(undefined4 *)(unaff_r4 + 0x7c),uVar4,1,0);
  if (iVar2 == 0) {
    func_0x0c130d74(7,uRam0c39657c,uRam0c396568);
  }
  else {
    puVar3 = (undefined4 *)func_0x0c124610();
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar3);
    func_0x0c130d74(3,uRam0c396578,uRam0c396568,uVar4);
  }
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 0x30) - iVar1);
  }
  if (unaff_r5 != 0) {
    func_0x0c6888b8();
  }
  return;
}

