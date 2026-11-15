/* create_reminder_time_label @ 0xc607b8c */

void create_reminder_time_label(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c6078a4(param_2 << 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
  *unaff_r5 = *(undefined4 *)(unaff_r7 + 8);
  unaff_r5[1] = uVar2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = uVar4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
  unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x18);
  unaff_r5[5] = uVar2;
  unaff_r5[6] = uVar3;
  unaff_r5[7] = uVar4;
  iVar1 = func_0x0c130b9c();
  if (iVar1 != 0) {
    func_0x0c6078a4(1,unaff_r5 + 8);
    uVar2 = unaff_r8[1];
    uVar3 = unaff_r8[2];
    uVar4 = unaff_r8[3];
    unaff_r5[8] = *unaff_r8;
    unaff_r5[9] = uVar2;
    unaff_r5[10] = uVar3;
    unaff_r5[0xb] = uVar4;
    uVar2 = unaff_r8[5];
    uVar3 = unaff_r8[6];
    uVar4 = unaff_r8[7];
    unaff_r5[0xc] = unaff_r8[4];
    unaff_r5[0xd] = uVar2;
    unaff_r5[0xe] = uVar3;
    unaff_r5[0xf] = uVar4;
  }
  return;
}

