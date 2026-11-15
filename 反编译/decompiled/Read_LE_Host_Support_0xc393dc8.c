/* Read_LE_Host_Support @ 0xc393dc8 */

void Read_LE_Host_Support(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char in_r3;
  undefined4 uVar8;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar9;
  
  in_r3 = in_r3 + '\x01';
  uVar5 = *(ushort *)(unaff_r9 + 0x18) - 1 & 0xffff;
  if (uVar5 < 10) {
    uVar7 = *(undefined1 *)(iRam0c393e14 + uVar5);
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(unaff_r5 + 0x5c8) = uVar7;
  *(char *)(unaff_r5 + 0x5c9) = in_r3;
  if (in_r3 == '\x01') {
    uVar5 = *(ushort *)(unaff_r9 + 0x8c) - 1 & 0xffff;
    if (uVar5 < 10) {
      uVar7 = *(undefined1 *)(iRam0c393e14 + uVar5);
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(unaff_r5 + 0x5c8) = uVar7;
    *(undefined1 *)(unaff_r5 + 0x5b2) = uVar7;
  }
  else if (in_r3 == '\x02') {
    *(undefined1 *)(unaff_r5 + 0x5b3) = uVar7;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    func_0x0c142034(1);
    *(int *)(unaff_r5 + 0x5a0) = *unaff_r7 - *(int *)(unaff_r5 + 0x5a0);
  }
  else if (in_r3 == '\x03') {
    *(undefined1 *)(unaff_r5 + 0x5b4) = uVar7;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    func_0x0c142034(1);
    *(int *)(unaff_r5 + 0x5a4) = *unaff_r7 - *(int *)(unaff_r5 + 0x5a4);
  }
  puVar2 = puRam0c393e18;
  iVar9 = unaff_r5 + *(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc);
  uVar3 = *puRam0c393e18;
  uVar4 = puRam0c393e18[1];
  uVar6 = puRam0c393e18[2];
  uVar8 = puRam0c393e18[3];
  *(undefined4 *)(iVar9 + 0x96) = 0;
  *(undefined4 *)(iVar9 + 0x9c) = uVar4;
  *(undefined4 *)(iVar9 + 0x98) = uVar3;
  *(undefined4 *)(iVar9 + 0xa0) = uVar6;
  *(undefined4 *)(iVar9 + 0xa4) = uVar8;
  iVar9 = unaff_r5 + *(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc);
  *(undefined4 *)(iVar9 + 0x84) = 0;
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar6 = puVar2[3];
  *(undefined4 *)(iVar9 + 0x86) = *puVar2;
  *(undefined4 *)(iVar9 + 0x8a) = uVar3;
  *(undefined4 *)(iVar9 + 0x8e) = uVar4;
  *(undefined4 *)(iVar9 + 0x92) = uVar6;
  iVar9 = unaff_r5 + *(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc);
  *(undefined4 *)(iVar9 + 0xa8) = 0;
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar6 = puVar2[3];
  *(undefined4 *)(iVar9 + 0xaa) = *puVar2;
  *(undefined4 *)(iVar9 + 0xae) = uVar3;
  *(undefined4 *)(iVar9 + 0xb2) = uVar4;
  *(undefined4 *)(iVar9 + 0xb6) = uVar6;
  cVar1 = *(char *)(unaff_r5 + 0x5c8);
  *(char *)(unaff_r5 + 0x5ba) = cVar1;
  if (cVar1 == '\x01') {
    func_0x0c3874e8(unaff_r5 + 0x180);
  }
  else if (cVar1 == '\x02') {
    func_0x0c388f20(unaff_r5 + 0x248);
  }
  else if (cVar1 == '\0') {
    func_0x0c391860();
  }
  else {
    func_0x0c393528();
  }
  func_0x0c38f148(*(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc) + unaff_r5);
  return;
}

