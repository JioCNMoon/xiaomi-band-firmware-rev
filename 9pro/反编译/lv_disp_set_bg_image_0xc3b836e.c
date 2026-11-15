// lv_disp_set_bg_image @ 0xc3b836e  (thumb)

void lv_disp_set_bg_image(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x24) = param_1;
  func_0x0c1bafe2(param_1,2);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x24),2);
  func_0x0c1d1e14(*(undefined4 *)(unaff_r4 + 0x24),1);
  func_0x0c1c2d28(*(undefined4 *)(unaff_r4 + 0x24),*unaff_r5 + 0x44);
  uVar5 = func_0x0c1d1e50(*(undefined4 *)(unaff_r4 + 0x24));
  if ((int)((uint)*(byte *)(unaff_r4 + 0x38) << 0x1f) < 0) {
    iVar6 = *(int *)(unaff_r4 + 0x40);
  }
  else {
    iVar6 = unaff_r4 + 0x39;
  }
  func_0x0c1d1e84(uVar5,iVar6);
  sVar2 = func_0x0c433608(*(undefined4 *)(unaff_r4 + 0x18));
  iVar6 = func_0x0c1c427c(*(undefined4 *)(unaff_r4 + 0x24),0,0x57);
  sVar1 = *(short *)(iVar6 + 8);
  sVar3 = func_0x0c4185f8(*(undefined4 *)(unaff_r4 + 0x14));
  sVar4 = func_0x0c418608(*(undefined4 *)(unaff_r4 + 0x14));
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  *(int *)(unaff_r7 + 4) =
       (int)(short)(((((short)*(undefined4 *)(unaff_r4 + 8) + (-0x4e - sVar1)) - sVar3) - sVar4) -
                   sVar2);
  uVar5 = func_0x0c1bf09c(uVar5);
  func_0x0c37db40();
  func_0x0c1b90fe(uVar5,(int)(short)(sVar1 + 0x2b));
  func_0x0c1baf58(uVar5,0x2064,*(undefined4 *)(unaff_r7 + 4));
  uVar5 = func_0x0c1d1df8(uVar5);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
  func_0x0c1b913a(uVar5,0x205a);
  func_0x0c37db2e(*(undefined4 *)(unaff_r4 + 0x20));
  *(byte *)(*(int *)(unaff_r4 + 0x20) + 0x3c) =
       *(byte *)(*(int *)(unaff_r4 + 0x20) + 0x3c) & 0xfc | 2;
  func_0x0c1d3a50();
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x20),2,0);
  func_0x0c1d1e14(*(undefined4 *)(unaff_r4 + 0x20),1);
  func_0x0c1c2d28(*(undefined4 *)(unaff_r4 + 0x20),*unaff_r5 + 0x34,0);
  uVar5 = func_0x0c1d1e50(*(undefined4 *)(unaff_r4 + 0x20));
  if ((int)((uint)*(byte *)(unaff_r4 + 0x2c) << 0x1f) < 0) {
    iVar6 = *(int *)(unaff_r4 + 0x34);
  }
  else {
    iVar6 = unaff_r4 + 0x2d;
  }
  func_0x0c1d1e84(uVar5,iVar6);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x14),&UNK_0c433161,0);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x18),&UNK_0c433161,0);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x1c),&UNK_0c433161,0);
  return;
}


