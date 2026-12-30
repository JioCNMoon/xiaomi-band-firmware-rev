// FUN_0c374a84 @ 0xc374a84  (thumb)

undefined4 FUN_0c374a84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [168];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined1 *puStack_164;
  
  FUN_0c130d20(6,0x2cb72808,0x2cb725ac);
  iVar1 = FUN_0c110a98(0x2cb7281c,1);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72848,0x2cb725ac,*puVar3);
  }
  else {
    uVar4 = 0;
    func_0x0c4c8980(auStack_220,0,0xa8);
    func_0x0c4c8980(auStack_178,0,0x150);
    iVar5 = 0;
    auStack_178[0] = 0xa6408;
    uStack_170 = 0x4f;
    puStack_164 = auStack_220;
    while( true ) {
      iVar2 = FUN_0c11129c(iVar1,&uStack_22c);
      if (iVar2 < 1) break;
      if (iVar2 != 0xc) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7285c,0x2cb725ac,*puVar3);
        FUN_0c0f9e48(iVar1);
        return 0xffffffff;
      }
      if (uVar4 == 200) {
        FUN_0c130d20(3,0x2cb7286c,0x2cb725ac);
        FUN_0c130d20(6,0x2cb7287c,0x2cb725ac,200);
        if (0 < iVar5) {
          uStack_168 = (short)iVar5;
          FUN_0c3707fc(param_1,auStack_178,0);
        }
        goto LAB_0c374b84;
      }
      *(undefined4 *)(puStack_164 + iVar5 * 0xc) = uStack_22c;
      *(undefined4 *)(puStack_164 + iVar5 * 0xc + 8) = uStack_224;
      *(undefined4 *)(puStack_164 + iVar5 * 0xc + 4) = uStack_228;
      uVar4 = uVar4 + 1;
      FUN_0c130d20(6,0x2cb72894,0x2cb725ac,*(undefined4 *)(puStack_164 + iVar5 * 0xc),
                   *(undefined4 *)(puStack_164 + iVar5 * 0xc + 4),puStack_164[iVar5 * 0xc + 8],
                   puStack_164[iVar5 * 0xc + 9]);
      iVar5 = iVar5 + 1;
      if (uVar4 + ((uVar4 >> 1) / 7) * -0xe == 0) {
        uStack_168 = (undefined2)iVar5;
        FUN_0c3707fc(param_1,auStack_178,0,(uVar4 >> 1) * -0x6db6db6d);
        iVar5 = 0;
      }
    }
    FUN_0c130d20(6,0x2cb7287c,0x2cb725ac,uVar4);
    if (0 < iVar5) {
      uStack_168 = (short)iVar5;
      FUN_0c3707fc(param_1,auStack_178,0);
    }
    if (iVar2 == 0) {
LAB_0c374b84:
      FUN_0c0f9e48(iVar1);
      hostname(0x2cb7281c);
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb728c4,0x2cb725ac,*puVar3);
    FUN_0c0f9e48(iVar1);
  }
  return 0xffffffff;
}


