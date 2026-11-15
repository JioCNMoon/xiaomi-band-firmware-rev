//  @ 0xc3badf4  (thumb)

undefined4 FUN_0c3badf4(void)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char unaff_r4;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar9;
  
  func_0x0c064b8a();
  uVar3 = outline_opa();
  if (uVar3 <= *(uint *)(unaff_r7 + 0x218)) {
    iVar4 = func_0x0c474806(*(undefined4 *)(unaff_r8 + 8));
    puVar9 = unaff_r7 + 0x14;
    *(uint *)(unaff_r7 + 4) =
         (*(ushort *)(unaff_r8 + 0x18) + 0x10) - (uint)*(ushort *)(unaff_r8 + 0x14) & 0xffff;
    func_0x0c1ba580(puVar9,(ushort *)(unaff_r8 + 0x14));
    func_0x0c1d79fc(puVar9,iVar4,iVar4);
    piVar5 = (int *)func_0x0c1c06dc();
    func_0x0c1d3718(unaff_r7 + 0x1c);
    uVar2 = func_0x0c1d78fc(piVar5);
    *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
    uVar2 = func_0x0c1d78fc(piVar5);
    *(undefined **)(unaff_r7 + 0x30) = &UNK_0c432bff;
    *(undefined2 *)(unaff_r7 + 0x1e) = uVar2;
    unaff_r7[0x2c] = unaff_r4 * '@' & 0x41U | 1 | unaff_r7[0x2c] & 0xbe;
    func_0x0c066740(unaff_r7 + 0x90,0x160);
    *(undefined1 **)(unaff_r7 + 0x90) = unaff_r7 + 0x1c;
    puVar6 = (undefined1 *)func_0x0c1d78e8(*(undefined4 *)(*piVar5 + 0x6c));
    if (puVar6 != (undefined1 *)0x0) {
      (**(code **)(*piVar5 + 100))(*(undefined4 *)(unaff_r7 + 0x90),puVar6);
      uVar8 = *(undefined4 *)(unaff_r7 + 4);
      sVar1 = *(short *)(unaff_r7 + 0x14);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar2 = *(undefined2 *)(unaff_r7 + 0x1a);
      *(undefined1 **)(*(int *)(unaff_r7 + 0x90) + 0x60) = puVar6;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      *(undefined2 *)(unaff_r7 + 0x12) = uVar2;
      *(ushort *)(unaff_r7 + 0x10) = ((short)(iVar4 << 1) + (short)uVar8 & 0xfff0U) + sVar1 + -1;
      func_0x0c1e6f24(0,puVar6);
      *puVar6 = *unaff_r7;
      *(undefined1 **)(puVar6 + 8) = unaff_r7 + 0xc;
      *(undefined4 *)(puVar6 + 4) = unaff_r9;
      *(undefined1 **)(puVar6 + 0xc) = puVar9;
      func_0x0c4349c0();
      uVar7 = puRam200bf4a4;
      puRam200bf4a4 = unaff_r7 + 0x90;
      func_0x0c04a0d8(0x200ada50);
      func_0x0c1c48f0(puVar6);
      func_0x0c49f168();
      func_0x0c04a194(0x200ada50);
      puRam200bf4a4 = (undefined1 *)uVar7;
      (**(code **)(*piVar5 + 0x68))(*(undefined4 *)(unaff_r7 + 0x90),puVar6);
      func_0x0c1d8498(puVar6);
      return 1;
    }
  }
  return 0;
}


