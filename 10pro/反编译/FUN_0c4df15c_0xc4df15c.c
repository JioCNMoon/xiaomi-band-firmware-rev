// FUN_0c4df15c @ 0xc4df15c  (thumb)

void FUN_0c4df15c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c4c91b0();
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c9188(uVar2,2,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x242f;
  *(undefined1 *)(unaff_r7 + 0x12) = 0;
  func_0x0c4c85c8(uVar2,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c7d08(uVar2,0xff,0);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbba118);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c9188(uVar2,2,0,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x242f;
  *(undefined1 *)(unaff_r7 + 0x16) = 0;
  func_0x0c4c85c8(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c7d08(uVar2,0xff,0);
  func_0x0c4c7fa0(uVar2,0x2cbba148);
  iVar3 = func_0x0c4c8790(uVar2);
  iVar4 = func_0x0c4c79a8(uVar2);
  func_0x0c4c8780(uVar2,iVar3 + 0x98,0);
  func_0x0c4c8130(uVar2,iVar4 + 0x98,0);
  uVar5 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar5,0x2cbba174);
  func_0x0c4c9188(uVar5,2,0,0x21);
  uVar5 = func_0x0c4c8f30();
  func_0x0c4c9490(uVar5,0x2cb2de68);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8628(uVar5,0xd4,0x35);
  FUN_0c3ff898(uVar5,0x2010cf34,0xff,0);
  func_0x0c4c9188(uVar5,2,0,0xe7);
  uVar6 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar6,2,0);
  uVar7 = FUN_0c125c38(0x2cbba19c);
  func_0x0c4c9490(uVar6,uVar7);
  func_0x0c4c8628(uVar6,0xd4,0x1d);
  FUN_0c3ff898(uVar6,0x2010ce38,0xcc,0);
  func_0x0c4c9188(uVar6,2,0,0x123);
  uVar6 = func_0x0c4c8d58();
  uVar7 = FUN_0c4d5cc0(2);
  func_0x0c4c7fa0(uVar6,uVar7);
  func_0x0c4c9188(uVar6,5,0,0);
  uVar7 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar7,2,0);
  func_0x0c4c8628(uVar7,0x9a,0x20);
  uVar8 = FUN_0c125c38(0x2cbba1b8);
  func_0x0c4c9490(uVar7,uVar8);
  FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
  func_0x0c4c9188(uVar7,1,0x1f,0x176);
  uVar7 = func_0x0c4c8f30();
  func_0x0c4c8830(uVar7,2,0);
  func_0x0c4c8628(uVar7,0x66,0x20);
  uVar8 = FUN_0c125c38(0x2cbba1cc);
  func_0x0c4c9490(uVar7,uVar8);
  FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
  func_0x0c4c9188(uVar7,3,0xffffffe7,0x176);
  puVar1 = puRam20114be4;
  if (puRam20114be4 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(unaff_r7 + 4);
    *puRam20114be4 = unaff_r8;
    puVar1[3] = uVar7;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    puVar1[6] = uVar5;
    puVar1[5] = uVar7;
    uVar5 = *(undefined4 *)(unaff_r7 + 8);
    puVar1[2] = unaff_r5;
    puVar1[7] = uVar6;
    puVar1[4] = uVar2;
    puVar1[1] = uVar5;
  }
  return;
}


