// FUN_0c4f2f54 @ 0xc4f2f54  (thumb)

void FUN_0c4f2f54(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  char in_ZR;
  undefined8 uVar8;
  
  if (in_ZR == '\0') {
    FUN_0c125c54(uRam2cd27710,uRam2cd27714,*(ushort *)(unaff_r10 + unaff_r4 * 0x18 + 0x12e) / 0x3c);
    FUN_0c12a8bc();
  }
  else {
    FUN_0c125c38(0x2cbb36b4);
    FUN_0c12a8bc();
  }
  func_0x0c4c9490();
  uVar3 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
  uVar4 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar3,uVar4);
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xaa;
  *(undefined2 *)(unaff_r7 + 2) = 0xaaaa;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 2),0);
  func_0x0c4c9188(uVar3,2,0,300);
  uVar3 = FUN_0c4caffc();
  func_0x0c4c8628(uVar3,0x200007d1,0x40);
  func_0x0c4c9188(uVar3,2,0,0x14f);
  iVar5 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(iVar5,0x2cbbd718);
  func_0x0c4c9188(iVar5,7,0);
  uVar3 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar3,2,0,0x14f);
  bVar1 = *(byte *)(unaff_r8 + 0x10);
  iVar6 = FUN_0c407e90();
  if (iVar6 == 0) {
    iVar6 = 200;
  }
  uVar7 = FUN_0c4ba58c(0x13);
  uVar7 = uVar7 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  if (uVar7 == 0) {
    uVar7 = 0x3c;
    *unaff_r7 = 0x404e000000000000;
  }
  else {
    uVar8 = FUN_0c67ddd8(uVar7);
    *unaff_r7 = uVar8;
  }
  uVar8 = FUN_0c67ddd8((uint)bVar1 * (iVar6 - uVar7));
  uVar8 = _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)unaff_r7,
                     *(undefined4 *)((int)unaff_r7 + 4));
  uVar8 = FUN_0c6851c0(uVar4);
  uVar2 = FUN_0c67e45c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  bVar1 = *(byte *)(unaff_r8 + 0x12);
  iVar6 = FUN_0c407e90();
  if (iVar6 == 0) {
    iVar6 = 200;
  }
  uVar7 = FUN_0c4ba58c(0x13);
  uVar7 = uVar7 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  if (uVar7 == 0) {
    uVar7 = 0x3c;
  }
  func_0x0c4c8d60(uVar3,0x2cbbd768,uVar2,uVar7 + (int)((uint)bVar1 * (iVar6 - uVar7)) / 100 & 0xffff
                 );
  if (*(int *)(iVar5 + 0x44) == 0x200007d1) {
    iVar5 = 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x44) + 4;
  }
  func_0x0c4c9188(uVar3,7,iVar5,0);
  return;
}


