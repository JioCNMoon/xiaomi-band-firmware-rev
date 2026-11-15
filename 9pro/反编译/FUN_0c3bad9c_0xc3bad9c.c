//  @ 0xc3bad9c  (thumb)

undefined4 FUN_0c3bad9c(undefined4 param_1,uint param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint *puVar9;
  
  if (param_3 == (byte *)0x0) {
    func_0x0c1d97ec(3,0x2c74c20b,0xb5,0x2c74ca1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_4 != 0) {
    if (unaff_r7[0x86] != 0) {
      uVar8 = *param_3 & 0x1f;
      *unaff_r7 = *param_3 & 0x1f;
      if (uVar8 != param_2) {
        func_0x0c064b8a(0x2c74c20b,0xcc,0);
      }
      uVar3 = outline_opa();
      if (uVar3 <= unaff_r7[0x86]) {
        iVar4 = func_0x0c474806(*(undefined4 *)(unaff_r8 + 8));
        puVar9 = unaff_r7 + 5;
        unaff_r7[1] = (*(ushort *)(unaff_r8 + 0x18) + 0x10) - (uint)*(ushort *)(unaff_r8 + 0x14) &
                      0xffff;
        func_0x0c1ba580(puVar9,(ushort *)(unaff_r8 + 0x14));
        func_0x0c1d79fc(puVar9,iVar4,iVar4);
        piVar5 = (int *)func_0x0c1c06dc();
        func_0x0c1d3718(unaff_r7 + 7);
        uVar2 = func_0x0c1d78fc(piVar5);
        *(undefined2 *)(unaff_r7 + 7) = uVar2;
        uVar2 = func_0x0c1d78fc(piVar5);
        unaff_r7[0xc] = (uint)&UNK_0c432bff;
        *(undefined2 *)((int)unaff_r7 + 0x1e) = uVar2;
        *(byte *)(unaff_r7 + 0xb) = (char)uVar8 * '@' & 0x41U | 1 | (byte)unaff_r7[0xb] & 0xbe;
        func_0x0c066740(unaff_r7 + 0x24,0x160);
        unaff_r7[0x24] = (uint)(unaff_r7 + 7);
        puVar6 = (undefined1 *)func_0x0c1d78e8(*(undefined4 *)(*piVar5 + 0x6c));
        if (puVar6 != (undefined1 *)0x0) {
          (**(code **)(*piVar5 + 100))(unaff_r7[0x24],puVar6);
          uVar7 = unaff_r7[1];
          uVar8 = unaff_r7[5];
          uVar3 = unaff_r7[5];
          uVar2 = *(undefined2 *)((int)unaff_r7 + 0x1a);
          *(undefined1 **)(unaff_r7[0x24] + 0x60) = puVar6;
          unaff_r7[3] = uVar3;
          *(undefined2 *)((int)unaff_r7 + 0x12) = uVar2;
          *(ushort *)(unaff_r7 + 4) =
               ((short)(iVar4 << 1) + (short)uVar7 & 0xfff0U) + (short)uVar8 + -1;
          func_0x0c1e6f24(0,puVar6);
          *puVar6 = (char)*unaff_r7;
          *(uint **)(puVar6 + 8) = unaff_r7 + 3;
          *(undefined4 *)(puVar6 + 4) = unaff_r9;
          *(uint **)(puVar6 + 0xc) = puVar9;
          func_0x0c4349c0();
          uVar1 = puRam200bf4a4;
          puRam200bf4a4 = unaff_r7 + 0x24;
          func_0x0c04a0d8(0x200ada50);
          func_0x0c1c48f0(puVar6);
          func_0x0c49f168();
          func_0x0c04a194(0x200ada50);
          puRam200bf4a4 = (uint *)uVar1;
          (**(code **)(*piVar5 + 0x68))(unaff_r7[0x24],puVar6);
          func_0x0c1d8498(puVar6);
          return 1;
        }
      }
    }
    return 0;
  }
  func_0x0c1d97ec(3,0x2c74c20b,0xb6,0x2c74ca1f);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


