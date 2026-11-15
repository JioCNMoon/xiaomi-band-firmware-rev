//  @ 0xc2f7cc0  (thumb)

uint FUN_0c2f7cc0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  uVar3 = FUN_0c2f7b18(param_1,param_3,*(undefined4 *)(param_2 + 8));
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar2 = *(ushort *)(param_1 + 0x3c);
    func_0x0c4349c0(&uStack_38,0,0x10);
    uVar3 = uVar3 & 0xfffd;
    while( true ) {
      uVar8 = 0;
      for (piVar10 = *(int **)(param_2 + 0x44); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar8 = uVar8 + *(int *)(piVar10[1] + 8);
      }
      if (uVar8 <= *(uint *)(param_2 + 0x30)) break;
      func_0x0c06e920(param_2 + 0x44);
      func_0x0c072184();
      sRam200d28c0 = sRam200d28c0 + 1;
    }
    iVar11 = *(int *)(param_1 + 0x30);
    uStack_38 = 2;
    iVar9 = *(byte *)(iVar11 + 5) + 0xc + iVar11;
    uStack_36 = *(undefined2 *)(iVar9 + 0x14);
    uStack_34 = *(undefined4 *)(iVar9 + 0xc);
    func_0x0c4349c0(auStack_30,0);
    iVar5 = 0x10;
    uVar1 = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(iVar11 + 0xd) = 0x10;
    *(undefined1 *)(iVar11 + 0xc) = uVar1;
    func_0x0c4349f0(iVar11 + 0xe,&uStack_38);
    uVar4 = func_0x0c07223c(iVar11,(*(int *)(param_1 + 0x38) - (iVar11 + 0xc)) -
                                   (uint)*(byte *)(iVar11 + 5));
    iVar9 = func_0x0c06f78c(uVar4,param_2 + 0x44);
    uVar6 = uVar2;
    if (iVar9 < 0) {
      func_0x0c072184(uVar4);
      uVar6 = 0;
    }
    if (uVar6 < uVar2) {
      iVar5 = 0x200d2898;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar7 = uVar6;
    if (uVar6 < uVar2) {
      uVar7 = *(ushort *)(iVar5 + 0x28);
    }
    *(undefined2 *)(param_1 + 0x3c) = 0;
    if (uVar6 < uVar2) {
      uVar7 = uVar7 + 1;
    }
    if (uVar6 < uVar2) {
      *(ushort *)(iVar5 + 0x28) = uVar7;
    }
  }
  return uVar3;
}


