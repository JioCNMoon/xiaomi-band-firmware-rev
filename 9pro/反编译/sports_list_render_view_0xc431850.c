// sports_list_render_view @ 0xc431850  (thumb)

int sports_list_render_view(undefined4 param_1,uint param_2,undefined *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  uint *puVar3;
  uint unaff_r5;
  int iVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x10) = param_4;
    *(undefined **)((int)register0x00000054 + -0x14) = param_3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x24) = unaff_r5 >> 0x10;
    *(undefined **)((int)register0x00000054 + -0x28) = param_3;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = param_1;
    param_3 = &UNK_0c431a8c;
    puVar3 = *(uint **)(unaff_r4 + 4);
    iVar4 = *(int *)(unaff_r4 + 8) >> (param_2 & 0xff);
    if (!SBORROW4((int)puVar3,0x68)) {
      *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r7;
      *(int *)((int)register0x00000054 + -0x38) = iVar4;
      *(uint *)((int)register0x00000054 + -0x3c) = param_2 >> 0x1d;
      *(uint **)((int)register0x00000054 + -0x40) = puVar3;
      iVar4 = func_0x0c1bf09c();
      func_0x0c1c309a(iVar4,0x18,0);
      func_0x0c1baf58(iVar4,0x144,0x27d1);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c2f3a(iVar4,uVar2,0);
      func_0x0c1f0074(iVar4,0);
      func_0x0c1c2efa(iVar4,0x14,0);
      func_0x0c1c2f4a(iVar4,0x19,0);
      func_0x0c1be9ee(iVar4,0);
      func_0x0c1c2faa(iVar4,0);
      uVar2 = func_0x0c1c073c(0xc,param_2);
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x10;
      func_0x0c1bc8b8(iVar4,uVar2,0xe,0);
      func_0x0c269448(iVar4);
      return iVar4;
    }
    param_2 = *puVar3;
    param_4 = puVar3[1];
    unaff_r4 = puVar3[2];
    unaff_r5 = puVar3[3];
    if ((int)unaff_r4 < 0x77) break;
    param_1 = 10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
  }
  func_0x0c1e4450(unaff_r4);
  func_0x0c1bafe2(unaff_r4,8,0xfffffff0,0);
  iVar1 = func_0x0c2e6c74();
  if (iVar1 != 0) {
    func_0x0c1e17d8();
    func_0x0c44f130();
    func_0x0c1c13ec();
    func_0x0c44f140();
    if (iVar4 != 0) {
      func_0x0c1e4450(unaff_r5,0x2c68410e,iVar4);
    }
    func_0x0c1bafe2();
    func_0x0c1bafe2(unaff_r5,8,0xffffffd6,0);
    func_0x0c1bafe2(unaff_r4,7,0x10,0);
    iVar1 = func_0x0c1c308a(unaff_r4,1,0);
  }
  return iVar1;
}


