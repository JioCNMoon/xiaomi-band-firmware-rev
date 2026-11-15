//  @ 0xc2a5108  (thumb)

void FUN_0c2a5108(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  
  func_0x0c2eee14();
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = func_0x0c0645e0(0x2c6d00c0);
  func_0x0c1e3e08(uVar5,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar6 = *unaff_r4;
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(iVar6 + 0x18) = uVar1;
  func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + 0x18),0x200ca520,0x99,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = func_0x0c0645e0(0x2c6d00d7);
  func_0x0c1e3e08(uVar5,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1bf09c();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x2c),0x27d1);
  func_0x0c2f3a00(*(undefined4 *)(*unaff_r4 + 0x2c));
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1bf09c();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x30),0x27d1);
  func_0x0c2f3a00(*(undefined4 *)(*unaff_r4 + 0x30));
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1bf09c();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x34) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x34),0x27d1);
  func_0x0c2f3a00(*(undefined4 *)(*unaff_r4 + 0x34));
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1bf09c();
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x38) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x38),0x27d1);
  func_0x0c2f3a00(*(undefined4 *)(*unaff_r4 + 0x38));
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar4 + 0x2c));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x1c) = uVar1;
  uVar5 = *(undefined4 *)(iVar6 + 0x1c);
  uVar1 = func_0x0c2f3b20(0x200ba284);
  func_0x0c1c305a(uVar5,uVar1,0);
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar4 + 0x30));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  uVar5 = *(undefined4 *)(iVar6 + 0x20);
  uVar1 = func_0x0c2f3b20(0x200ba284);
  func_0x0c1c305a(uVar5,uVar1,0);
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar4 + 0x34));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x24) = uVar1;
  uVar5 = *(undefined4 *)(iVar6 + 0x24);
  uVar1 = func_0x0c2f3b20(0x200ba284);
  func_0x0c1c305a(uVar5,uVar1,0);
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar4 + 0x38));
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x28) = uVar1;
  uVar5 = *(undefined4 *)(iVar6 + 0x28);
  uVar1 = func_0x0c2f3b20(0x200ba284);
  func_0x0c1c305a(uVar5,uVar1,0);
  FUN_0c2a30ec(unaff_r7 + 0x14,*unaff_r8);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + 0x24),0x2c7af0ac,uVar1);
  iVar6 = *unaff_r8;
  if (iVar6 == 0) {
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x28);
    uVar7 = uRam200c8d00;
  }
  else {
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x28);
    if (iVar6 == 1) {
      puVar3 = (undefined4 *)0x200c8d24;
    }
    else if (iVar6 == 2) {
      puVar3 = (undefined4 *)0x200c9918;
    }
    else {
      puVar3 = (undefined4 *)0x200c8b4c;
    }
    uVar7 = *puVar3;
  }
  func_0x0c1e4450(uVar5,0x2c7af0ac,uVar7);
  func_0x0c06b470(unaff_r7 + 8);
  uVar2 = (uint)bRam200cf0b1;
  if (uVar2 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = uRam200cf0c4;
    iVar6 = *(int *)(unaff_r7 + 0xc) + -1 + (uint)(0xe < *(uint *)(unaff_r7 + 8));
    bVar8 = uRam200cf0c0 < *(uint *)(unaff_r7 + 8) - 0xf;
    iVar4 = *(int *)(unaff_r7 + 4);
    if ((int)((iVar4 - iVar6) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar8))) {
      iVar6 = *unaff_r4;
      uVar5 = 0x2c7af0ac;
      goto LAB_0c2a52c8;
    }
  }
  iVar6 = *unaff_r4;
  uVar2 = 0x2c65575d;
  uVar5 = 0x2c64bb12;
LAB_0c2a52c8:
  func_0x0c1e4450(*(undefined4 *)(iVar6 + 0x20),uVar5,uVar2);
  uVar2 = (uint)bRam200cf0b0;
  if (uVar2 == 0) {
    uVar2 = 0x2c65575d;
    uVar5 = 0x2c64bb12;
  }
  else {
    uVar5 = 0x2c7af0ac;
  }
  func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + 0x1c),uVar5,uVar2);
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x2c);
  uVar5 = func_0x0c0645fa(0x2c6d0102,0x2c6d00ef,bRam200cf0b0);
  FUN_0c2a3f20(uVar7,uVar5,1);
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar5 = func_0x0c0645fa(0x2c6d0102,0x2c6d00ef,bRam200cf0b1);
  FUN_0c2a3f20(uVar7,uVar5,1);
  uVar7 = *(undefined4 *)(*unaff_r4 + 0x34);
  uVar5 = func_0x0c0645fa(0x2c6d001a,0x2c6d0113,uVar1);
  FUN_0c2a3f20(uVar7,uVar5,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x38);
  uVar1 = func_0x0c0645fa(0x2c6d001a,0x2c6d0113,uVar1);
  FUN_0c2a3f20(uVar5,uVar1,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x68);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe8);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x34),2,0,0x168);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x38),2,0,0x1e8);
  uVar5 = *unaff_r9;
  uVar1 = func_0x0c0645e0(0x2c6d0122);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c2a4fc4(uVar5,uVar1,&UNK_0c32951d,3);
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x48) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x48),0x144,0x50);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x48),*(undefined4 *)(*unaff_r4 + 0x38),0xe,0);
  uVar5 = *unaff_r9;
  uVar1 = func_0x0c0645e0(0x2c6d0130);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c2a4fc4(uVar5,uVar1,&UNK_0c32951d,0);
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x4c) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar6 + 0x4c),0x144,0x50);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x4c),*(undefined4 *)(*unaff_r4 + 0x48),0xe,0);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined1 *)(unaff_r7 + 0x1c) = 10;
  func_0x0c3ddc68(unaff_r7 + 0x1c);
  func_0x0c42e208(1,4,1,*unaff_r8);
  return;
}


