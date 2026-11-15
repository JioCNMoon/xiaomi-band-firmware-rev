/* app_widget_refresh_normal_item @ 0xc652f60 */

undefined4 app_widget_refresh_normal_item(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  unaff_r4[3] = uVar4;
  uVar2 = unaff_r5[5];
  uVar3 = unaff_r5[6];
  uVar4 = unaff_r5[7];
  unaff_r4[4] = unaff_r5[4];
  unaff_r4[5] = uVar2;
  unaff_r4[6] = uVar3;
  unaff_r4[7] = uVar4;
  uVar2 = unaff_r5[9];
  unaff_r4[8] = unaff_r5[8];
  unaff_r4[9] = uVar2;
  func_0x0c4c8604();
  iVar1 = func_0x0c2f0be0(*puRam0c652f90,uRam0c652f94,0x26);
  if (iVar1 != 0) {
    func_0x0c4c8604();
    func_0x0c130d74(3,uRam0c652f98,uRam0c652f7c,uRam0c652f78);
  }
  return 1;
}

