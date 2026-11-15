//  @ 0xc2ba924  (thumb)

void FUN_0c2ba924(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x20),param_2,10);
  func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x20),1);
  iVar5 = *unaff_r4;
  if (*(int *)(iVar5 + 0x18) == 0) {
    uVar3 = func_0x0c1f0224(*(undefined4 *)(iVar5 + 8));
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    uVar3 = func_0x0c2f3b20(0x200cba94);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 4),uVar3,0x2c7af0ac);
    uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar6,*(undefined4 *)(unaff_r7 + 4),uVar3,0x2c64bb12);
    func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),1,6,0xce);
    func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x18),1);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
    }
  }
  puRam200cf5fc = (undefined4 *)func_0x0c071170(0xc);
  if (puRam200cf5fc == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6d6a3e,0x2c6d9425,0x2c6d759a);
  }
  else {
    func_0x0c066740(puRam200cf5fc,0xc);
    puVar1 = puRam200cf5fc;
    uVar3 = func_0x0c1f02b4();
    puVar2 = puRam200cf5fc;
    *puVar1 = uVar3;
    uVar6 = *puVar2;
    uVar3 = func_0x0c0645e0(0x2c6d6a5d);
    func_0x0c1f5ad4(uVar6,0x2c6d6a6c,uVar3,0);
    func_0x0c1c1158(*puRam200cf5fc,&UNK_0c333bed,7,6);
    puVar1 = puRam200cf5fc;
    uVar3 = func_0x0c1f02b4();
    puVar2 = puRam200cf5fc;
    puVar1[1] = uVar3;
    uVar6 = puVar2[1];
    uVar3 = func_0x0c0645e0(0x2c6d6a9a);
    func_0x0c1f5ad4(uVar6,0x2c6d6aad,uVar3,0);
    func_0x0c1c1158(puRam200cf5fc[1],&UNK_0c333bed,7,0);
    puVar1 = puRam200cf5fc;
    uVar3 = func_0x0c1f02b4();
    puVar2 = puRam200cf5fc;
    puVar1[2] = uVar3;
    uVar6 = puVar2[2];
    uVar3 = func_0x0c0645e0(0x2c6d6ad7);
    func_0x0c1f5ad4(uVar6,0x2c6d6ae6,uVar3,0);
    func_0x0c1c1158(puRam200cf5fc[2],&UNK_0c333bed,7,2);
  }
  iVar5 = func_0x0c0e5e0c(0x200cf5f8);
  if ((cRam200c9315 == '\x01') && (0 < iVar5)) {
    func_0x0c1bc8b8(*puRam200cf5fc,*(undefined4 *)(*unaff_r4 + 8),0xe,0);
    uVar3 = *puRam200cf5fc;
  }
  else {
    func_0x0c1bba44(*puRam200cf5fc,1);
    uVar3 = *(undefined4 *)(*unaff_r4 + 8);
  }
  func_0x0c1bc8b8(puRam200cf5fc[1],uVar3,0xe,0);
  func_0x0c1bc8b8(puRam200cf5fc[2],puRam200cf5fc[1],0xe,0);
  func_0x0c1f67f8(*puRam200cf5fc,0);
  func_0x0c1f67f8(puRam200cf5fc[1],0);
  func_0x0c1f67f8(puRam200cf5fc[2],0);
  FUN_0c2a8e38();
  return;
}


