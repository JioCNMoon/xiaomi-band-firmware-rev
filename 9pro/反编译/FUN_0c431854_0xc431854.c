//  @ 0xc431854  (thumb)

int FUN_0c431854(undefined4 param_1,uint param_2,undefined *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r4;
  uint *puVar4;
  uint uVar5;
  uint unaff_r5;
  int iVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined **)((int)register0x00000054 + -0x10) = param_3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = param_1;
    param_3 = &UNK_0c431a8c;
    puVar4 = *(uint **)(unaff_r4 + 4);
    iVar6 = *(int *)(unaff_r4 + 8) >> (param_2 & 0xff);
    if (!SBORROW4((int)puVar4,0x68)) {
      *(undefined4 *)((int)register0x00000054 + -0x18) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r7;
      *(int *)((int)register0x00000054 + -0x20) = iVar6;
      *(uint *)((int)register0x00000054 + -0x24) = param_2 >> 0x1d;
      *(uint **)((int)register0x00000054 + -0x28) = puVar4;
      iVar6 = func_0x0c1bf09c();
      func_0x0c1c309a(iVar6,0x18,0);
      func_0x0c1baf58(iVar6,0x144,0x27d1);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c2f3a(iVar6,uVar2,0);
      func_0x0c1f0074(iVar6,0);
      func_0x0c1c2efa(iVar6,0x14,0);
      func_0x0c1c2f4a(iVar6,0x19,0);
      func_0x0c1be9ee(iVar6,0);
      func_0x0c1c2faa(iVar6,0);
      uVar2 = func_0x0c1c073c(0xc,param_2);
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x10;
      func_0x0c1bc8b8(iVar6,uVar2,0xe,0);
      func_0x0c269448(iVar6);
      return iVar6;
    }
    param_2 = *puVar4;
    uVar3 = puVar4[1];
    unaff_r4 = puVar4[2];
    uVar5 = puVar4[3];
    if ((int)unaff_r4 < 0x77) break;
    param_1 = 10;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x24) = uVar3;
    *(undefined **)((int)register0x00000054 + -0x28) = &UNK_0c431a8c;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)register0x00000054 = 10;
    unaff_r5 = uVar5 >> 0x10;
  }
  func_0x0c1e4450(unaff_r4);
  func_0x0c1bafe2(unaff_r4,8,0xfffffff0,0);
  iVar1 = func_0x0c2e6c74();
  if (iVar1 != 0) {
    func_0x0c1e17d8();
    func_0x0c44f130();
    func_0x0c1c13ec();
    func_0x0c44f140();
    if (iVar6 != 0) {
      func_0x0c1e4450(uVar5,0x2c68410e,iVar6);
    }
    func_0x0c1bafe2();
    func_0x0c1bafe2(uVar5,8,0xffffffd6,0);
    func_0x0c1bafe2(unaff_r4,7,0x10,0);
    iVar1 = func_0x0c1c308a(unaff_r4,1,0);
  }
  return iVar1;
}


