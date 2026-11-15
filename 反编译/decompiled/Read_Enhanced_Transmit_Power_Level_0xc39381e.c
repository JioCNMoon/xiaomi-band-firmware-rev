/* Read_Enhanced_Transmit_Power_Level @ 0xc39381e */

void Read_Enhanced_Transmit_Power_Level(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char in_r3;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  
  in_r3 = in_r3 + '\x01';
  uVar5 = *(ushort *)(unaff_r6 + 0x18) - 1 & 0xffff;
  if (uVar5 < 10) {
    uVar7 = *(undefined1 *)(iRam0c393868 + uVar5);
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(unaff_r4 + 0x172) = uVar7;
  *(char *)((int)unaff_r4 + 0x5c9) = in_r3;
  if (in_r3 == '\x01') {
    uVar5 = *(ushort *)(unaff_r6 + 0x8c) - 1 & 0xffff;
    if (uVar5 < 10) {
      uVar7 = *(undefined1 *)(iRam0c393868 + uVar5);
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(unaff_r4 + 0x172) = uVar7;
    *(undefined1 *)((int)unaff_r4 + 0x5b2) = uVar7;
  }
  else if (in_r3 == '\x02') {
    *(undefined1 *)((int)unaff_r4 + 0x5b3) = uVar7;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    func_0x0c142034(1);
    unaff_r4[0x168] = *unaff_r7 - unaff_r4[0x168];
  }
  else if (in_r3 == '\x03') {
    *(undefined1 *)(unaff_r4 + 0x16d) = uVar7;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    func_0x0c142034(1);
    unaff_r4[0x169] = *unaff_r7 - unaff_r4[0x169];
  }
  puVar2 = puRam0c39386c;
  iVar8 = *(int *)(*unaff_r4 + -0xc);
  uVar3 = *puRam0c39386c;
  uVar4 = puRam0c39386c[1];
  uVar6 = puRam0c39386c[2];
  uVar9 = puRam0c39386c[3];
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x96) = 0;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x9c) = uVar4;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x98) = uVar3;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xa0) = uVar6;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xa4) = uVar9;
  iVar8 = *(int *)(*unaff_r4 + -0xc);
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x84) = 0;
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar6 = puVar2[3];
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x86) = *puVar2;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x8a) = uVar3;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x8e) = uVar4;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0x92) = uVar6;
  iVar8 = *(int *)(*unaff_r4 + -0xc);
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xa8) = 0;
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar6 = puVar2[3];
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xaa) = *puVar2;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xae) = uVar3;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xb2) = uVar4;
  *(undefined4 *)((int)unaff_r4 + iVar8 + 0xb6) = uVar6;
  cVar1 = (char)unaff_r4[0x172];
  *(char *)((int)unaff_r4 + 0x5ba) = cVar1;
  if (cVar1 == '\x01') {
    func_0x0c3874e8(unaff_r4 + 0x60);
  }
  else if (cVar1 == '\x02') {
    func_0x0c388f20(unaff_r4 + 0x92);
  }
  else if (cVar1 == '\0') {
    func_0x0c391860();
  }
  else {
    func_0x0c393528();
  }
  func_0x0c38f148(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

