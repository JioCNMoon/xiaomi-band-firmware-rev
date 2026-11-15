//  @ 0xc26e7b0  (thumb)

void FUN_0c26e7b0(undefined4 param_1)

{
  byte bVar1;
  short sVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_2c;
  
  uVar7 = 0;
  uStack_2c = 0;
  uVar4 = func_0x0c1debbc();
  func_0x0c2eee14(uVar4,0x200c90a0,0xff,0);
  func_0x0c1c303a(uVar4,0xffffffff,0);
  uVar5 = func_0x0c0645e0(0x2c6b8330);
  func_0x0c1e3e08(uVar4,uVar5);
  func_0x0c1baf58(uVar4,0x17c,0x27d1);
  func_0x0c1bafe2(uVar4,2,0,0x78);
  func_0x0c3b4968(uVar4,&uStack_2c);
  puVar3 = puRam200cd8dc;
  sVar8 = uStack_2c._2_2_ + 0x82;
  if (puRam200cd8dc == (ushort *)0x0) {
    func_0x0c06b0e8(3,0x2c6b8343,0x2c6bf31a,0x2c6b8daa);
  }
  else {
    while( true ) {
      if (*puVar3 <= uVar7) break;
      iVar6 = func_0x0c1f02b4(param_1);
      func_0x0c1f5ad4(iVar6,0x2c6a5a29,*(undefined4 *)(puVar3 + (uint)uVar7 * 8 + 6),0,0,0,3);
      uVar4 = *(undefined4 *)(iVar6 + 0x50);
      func_0x0c1b913a(uVar4,0x104);
      func_0x0c1e44d8(uVar4,3);
      func_0x0c1bafe2(iVar6,2,0,(int)sVar8);
      iVar10 = *(int *)(iVar6 + 0x60);
      if (iVar10 != 0) {
        func_0x0c1bba44(iVar10,1);
      }
      bVar1 = (byte)puVar3[(uint)uVar7 * 8 + 8];
      if ((bVar1 & 3) == 0) {
        func_0x0c1c1158(iVar6,&UNK_0c2eeac5,4,uVar7 & 0xff);
      }
      else if ((int)((uint)bVar1 << 0x1e) < 0) {
        func_0x0c1c2f3a(iVar6,0xff277af7,0);
        if (iVar10 != 0) {
          func_0x0c1bbaba(iVar10,1);
        }
      }
      else if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar6 = func_0x0c1f0478(iVar6);
        sVar2 = *(short *)(iVar6 + 0x2c);
        if (sVar2 == 0) {
          uVar9 = 0x100;
        }
        else {
          uVar9 = 0x2000 / (int)sVar2 & 0xffff;
        }
        func_0x0c1bafe2(iVar6,7,(int)(short)(0x1a8 - sVar2),0);
        func_0x0c1def2c(iVar6,uVar9);
      }
      sVar8 = sVar8 + 0x96;
      uVar7 = uVar7 + 1;
    }
    func_0x0c1c2efa(param_1,0x20,0);
  }
  return;
}


