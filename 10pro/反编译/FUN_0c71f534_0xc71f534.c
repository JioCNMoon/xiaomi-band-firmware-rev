// FUN_0c71f534 @ 0xc71f534  (thumb)

undefined4 FUN_0c71f534(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  
  uVar4 = FUN_0c714708(0x2cc22214);
  if (2 < uVar4) {
    FUN_0c6427d0(0x2cc26ae0);
  }
  puVar9 = (uint *)(param_1 + 0x174);
  if (*(char *)(param_2 + 8) != '\x03') {
    uVar12 = *(undefined4 *)(param_2 + 0x14);
    puVar11 = *(undefined2 **)(param_2 + 0x10) + 1;
    uVar3 = *(undefined1 *)(param_2 + 0xc);
    if ((char)**(undefined2 **)(param_2 + 0x10) == '\x10') {
      puVar5 = (undefined4 *)FUN_0c71f914(puVar9,1);
      *(undefined1 *)(puVar5 + 0xe) = uVar3;
      iVar6 = FUN_0c71f950();
      if (iVar6 == -1) {
        FUN_0c71f7f8(puVar5);
        FUN_0c641d6c(puVar5 + 0xd,&UNK_0c7de7d9,0);
        FUN_0c641e00(puVar5[0xd],60000,puVar5);
        uVar7 = FUN_0c711d4c();
        puVar5[0xc] = 0;
        *puVar5 = 0xfffffffe;
        puVar5[1] = uVar7;
        *(undefined1 *)((int)puVar5 + 0x39) = 2;
        uVar4 = FUN_0c714708(0x2cc22214);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc26c18,puVar5[1]);
        }
        func_0x0c4c8db0((int)puVar5 + 0x51,puVar11,0x10);
        FUN_0c642a08(puVar5 + 0x19);
        FUN_0c711d70(puVar5);
        if (*(char *)(param_2 + 0x18) == '\0') {
          puVar5[0x13] = uVar12;
          uVar4 = FUN_0c714708(0x2cc22214);
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(param_2 + 0x19);
          puVar5[0x13] = uVar12;
          uVar4 = FUN_0c714708(0x2cc22214);
        }
        if (2 < uVar4) {
          FUN_0c6427d0(0x2cc26c48,uVar1,uVar3,uVar12);
        }
        uVar12 = FUN_0c642948(0,uVar3,puVar11,0x10,uVar12,puVar5[1],puVar5[0x19],uVar1,&UNK_0c7deb19
                             );
        return uVar12;
      }
      uVar4 = FUN_0c714708(0x2cc22214);
      if (1 < uVar4) {
        FUN_0c6427d0(0x2cc26bc0);
      }
      uVar12 = 1;
    }
    else {
      iVar6 = FUN_0c714708(0x2cc22214);
      if (iVar6 != 0) {
        FUN_0c6427d0(0x2cc26b8c);
      }
      uVar12 = 0xff;
    }
    FUN_0c71fd68(param_1,puVar11,0x10,uVar12,0,0,0);
    return 0xffffffff;
  }
  uVar4 = FUN_0c714708(0x2cc22214);
  if (2 < uVar4) {
    FUN_0c6427d0(0x2cc26b04,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  }
  cVar2 = *(char *)(param_2 + 0xc);
  FUN_0c642828(*(undefined4 *)(param_1 + 0x268));
  uVar4 = *puVar9;
  iVar6 = uVar4 + 2;
  if (uVar4 < 0xfffffffe) {
    iVar10 = 0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x1ec);
    if (uVar4 + 2 < 2) goto LAB_0c71f6a0;
    iVar10 = 1;
  }
  iVar10 = (-iVar10 & 0x78U) + (int)puVar9;
  if (cVar2 == '\x01') {
    uVar8 = FUN_0c714708(0x2cc22214,iVar6);
    if (2 < uVar8) {
      FUN_0c6427d0(0x2cc26b34);
    }
    FUN_0c71febc(iVar10,uVar4,7);
  }
  else if (cVar2 == '\x02') {
    uVar8 = FUN_0c714708(0x2cc22214,iVar6);
    if (2 < uVar8) {
      FUN_0c6427d0(0x2cc26b60);
    }
    FUN_0c71febc(iVar10,uVar4,8);
  }
LAB_0c71f6a0:
  FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
  return 0xffffffff;
}


