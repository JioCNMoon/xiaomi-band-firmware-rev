// FUN_0c4f2dc0 @ 0xc4f2dc0  (thumb)

/* WARNING: Instruction at (ram,0x0c4f2e5c) overlaps instruction at (ram,0x0c4f2e5a)
    */

void FUN_0c4f2dc0(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_r3;
  uint unaff_r4;
  undefined4 uVar10;
  int unaff_r5;
  uint *puVar11;
  uint *unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  undefined8 uVar12;
  
  if (SBORROW4(unaff_r4,0xb7)) {
    *(short *)(in_r3 + 0x28) = (short)unaff_r7;
    *(int *)(unaff_r5 + (int)unaff_r7) = in_r3;
    func_0x0c4c8830();
    uVar4 = FUN_0c9a5590();
    FUN_0c9a55ac(uVar4,0x2cb8bb7c);
    func_0x0c4c9188(uVar4,2,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar4,unaff_r7[5],0);
    iVar5 = FUN_0c4ba58c(0xd);
    unaff_r10 = FUN_0c4cb740();
    iVar6 = FUN_0c4cb728();
    unaff_r4 = iVar5 - 1U & 0xff;
    if (iVar6 == 1) {
      uVar1 = 0xd;
    }
    else {
      uVar1 = *(undefined1 *)(unaff_r10 + unaff_r4 * 0x18 + 300);
    }
    unaff_r8 = (undefined1 *)FUN_0c4cb63c(uVar1);
    if (unaff_r8 == (undefined1 *)0x0) goto LAB_0c4f2f16;
  }
  uVar1 = *unaff_r8;
  uVar7 = FUN_0c4ba58c(0xd);
  bVar2 = FUN_0c4ba58c(0xe);
  uVar7 = uVar7 & 0xff;
  if (uVar7 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = uVar7 - 1 & 0xff;
  }
  if (uVar9 < bVar2) {
    *unaff_r7 = (uint)bVar2;
    iVar5 = FUN_0c4cb63c(uVar1);
    puVar11 = unaff_r7 + 10;
    func_0x0c4c8980(puVar11,0,0x40);
    FUN_0c12a8bc(puVar11,0x40,0x2cbbd710,uVar7,*unaff_r7);
    uVar4 = FUN_0c99fd64();
    FUN_0c3ff898(uVar4,0x2010cf34,0xff,0);
    func_0x0c4c8830(uVar4,2,0);
    uVar8 = Keyboard(0x2010cf34);
    FUN_0c99fdf8(uVar4,uVar8,0x2cb417c4,puVar11);
    uVar8 = Keyboard(0x2010cf34);
    FUN_0c99fdf8(uVar4,uVar8,0x2cb417c4,*(undefined4 *)(iVar5 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0x1e) = *(undefined1 *)(iVar5 + 6);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(iVar5 + 4);
    FUN_0c99fdcc(uVar4,0,unaff_r7[7]);
    *(undefined1 *)((int)unaff_r7 + 0x1a) = *(undefined1 *)(iVar5 + 6);
    *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(iVar5 + 4);
    FUN_0c99fdcc(uVar4,1,unaff_r7[6]);
    func_0x0c4c7ab8(uVar4);
    func_0x0c4c9188(uVar4,2,0,0x7c);
  }
LAB_0c4f2f16:
  puVar11 = unaff_r7 + 10;
  uVar4 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar4,0x2010cf7c,0xff,0);
  uVar8 = Keyboard(0x2010cf88);
  func_0x0c4c8e78(uVar4,uVar8,0);
  func_0x0c4c9188(uVar4,2,0,0xb3);
  func_0x0c4c8980(puVar11,0,0x20);
  iVar5 = FUN_0c4cb728();
  if (iVar5 == 1) {
    uVar10 = *(undefined4 *)(unaff_r10 + 0x124);
    uVar8 = FUN_0c125c38(0x2cbb36b4);
    FUN_0c12a8bc(puVar11,0x1f,0x2cb7dc24,uVar10,uVar8);
  }
  else {
    uVar7 = *(ushort *)(unaff_r10 + unaff_r4 * 0x18 + 0x12e) / 0x3c;
    uVar8 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar7);
    FUN_0c12a8bc(puVar11,0x1f,uVar8,uVar7);
  }
  func_0x0c4c9490(uVar4,puVar11);
  uVar4 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
  uVar8 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar4,uVar8);
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xaa;
  *(undefined2 *)(unaff_r7 + 4) = 0xaaaa;
  func_0x0c4c8a70(uVar4,unaff_r7[4],0);
  func_0x0c4c9188(uVar4,2,0,300);
  uVar4 = FUN_0c4caffc();
  func_0x0c4c8628(uVar4,0x200007d1,0x40);
  func_0x0c4c9188(uVar4,2,0,0x14f);
  iVar5 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c7fa0(iVar5,0x2cbbd718);
  func_0x0c4c9188(iVar5,7,0);
  uVar4 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar4,2,0,0x14f);
  bVar2 = unaff_r8[0x10];
  iVar6 = FUN_0c407e90();
  if (iVar6 == 0) {
    iVar6 = 200;
  }
  uVar7 = FUN_0c4ba58c(0x13);
  uVar7 = uVar7 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450,uVar7,iVar6);
  if (uVar7 == 0) {
    uVar7 = 0x3c;
    unaff_r7[0] = 0;
    unaff_r7[1] = 0x404e0000;
  }
  else {
    uVar12 = FUN_0c67ddd8(uVar7);
    *(undefined8 *)unaff_r7 = uVar12;
  }
  uVar12 = FUN_0c67ddd8((uint)bVar2 * (iVar6 - uVar7));
  uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40590000);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar12 = FUN_0c6851c0(uVar8);
  uVar3 = FUN_0c67e45c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  bVar2 = unaff_r8[0x12];
  iVar6 = FUN_0c407e90();
  if (iVar6 == 0) {
    iVar6 = 200;
  }
  uVar7 = FUN_0c4ba58c(0x13);
  uVar7 = uVar7 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450,uVar7,iVar6);
  if (uVar7 == 0) {
    uVar7 = 0x3c;
  }
  func_0x0c4c8d60(uVar4,0x2cbbd768,uVar3,uVar7 + (int)((uint)bVar2 * (iVar6 - uVar7)) / 100 & 0xffff
                 );
  if (*(int *)(iVar5 + 0x44) == 0x200007d1) {
    iVar5 = 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x44) + 4;
  }
  func_0x0c4c9188(uVar4,7,iVar5,0);
  return;
}


