/* Read_Link_Supervision_Timeout @ 0xc39167c */

void Read_Link_Supervision_Timeout(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  undefined4 uStack00000000;
  
  func_0x0c130d74(6);
  iVar1 = func_0x0c367470(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 8);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x658);
    puVar2 = (undefined4 *)func_0x0c124610();
    uStack00000000 = *puVar2;
    func_0x0c130d74(3,iRam0c3916cc + 0x30,iRam0c3916cc,uVar3);
  }
  *(undefined4 *)(unaff_r4 + 4) = 0;
  return;
}

