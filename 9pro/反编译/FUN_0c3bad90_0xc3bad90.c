//  @ 0xc3bad90  (thumb)

undefined4 FUN_0c3bad90(int param_1,uint param_2,byte *param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  byte bStack_218;
  undefined4 uStack_20c;
  short sStack_208;
  undefined2 uStack_206;
  undefined4 uStack_204;
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  byte bStack_1ec;
  undefined *puStack_1e8;
  undefined2 *apuStack_188 [89];
  
  if (param_3 == (byte *)0x0) {
    func_0x0c1d97ec(3,0x2c74c20b,0xb5,0x2c74ca1f,0x2c681931,0x2c685d95);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_4 != 0) {
    if (param_5 != 0) {
      bStack_218 = *param_3 & 0x1f;
      uVar8 = *param_3 & 0x1f;
      if (uVar8 != param_2) {
        func_0x0c064b8a(0x2c74c20b,0xcc,0);
      }
      uVar4 = outline_opa();
      if (uVar4 <= param_5) {
        iVar5 = func_0x0c474806(*(undefined4 *)(param_1 + 8));
        sVar1 = *(short *)(param_1 + 0x18);
        sVar2 = *(short *)(param_1 + 0x14);
        func_0x0c1ba580(&uStack_204,(short *)(param_1 + 0x14));
        func_0x0c1d79fc(&uStack_204,iVar5,iVar5);
        piVar6 = (int *)func_0x0c1c06dc(param_1);
        func_0x0c1d3718(&uStack_1fc);
        uStack_1fc = func_0x0c1d78fc(piVar6);
        uStack_1fa = func_0x0c1d78fc(piVar6);
        puStack_1e8 = &UNK_0c432bff;
        bStack_1ec = (char)uVar8 * '@' & 0x41U | 1 | bStack_1ec & 0xbe;
        func_0x0c066740(apuStack_188,0x160);
        apuStack_188[0] = &uStack_1fc;
        pbVar7 = (byte *)func_0x0c1d78e8(*(undefined4 *)(*piVar6 + 0x6c));
        if (pbVar7 != (byte *)0x0) {
          (**(code **)(*piVar6 + 100))(apuStack_188[0],pbVar7);
          sStack_208 = ((short)(iVar5 << 1) + ((sVar1 + 0x10) - sVar2) & 0xfff0U) +
                       (short)uStack_204 + -1;
          *(byte **)(apuStack_188[0] + 0x30) = pbVar7;
          uStack_20c = uStack_204;
          uStack_206 = uStack_1fe;
          func_0x0c1e6f24(0,pbVar7);
          *pbVar7 = bStack_218;
          *(undefined4 **)(pbVar7 + 8) = &uStack_20c;
          *(int *)(pbVar7 + 4) = param_4;
          *(undefined4 **)(pbVar7 + 0xc) = &uStack_204;
          func_0x0c4349c0(param_4,0,param_5);
          uVar3 = ppuRam200bf4a4;
          ppuRam200bf4a4 = apuStack_188;
          func_0x0c04a0d8(0x200ada50);
          func_0x0c1c48f0(pbVar7,param_1);
          func_0x0c49f168();
          func_0x0c04a194(0x200ada50);
          ppuRam200bf4a4 = (undefined2 **)uVar3;
          (**(code **)(*piVar6 + 0x68))(apuStack_188[0],pbVar7);
          func_0x0c1d8498(pbVar7);
          return 1;
        }
      }
    }
    return 0;
  }
  func_0x0c1d97ec(3,0x2c74c20b,0xb6,0x2c74ca1f,0x2c681931,0x2c74b6ed);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


