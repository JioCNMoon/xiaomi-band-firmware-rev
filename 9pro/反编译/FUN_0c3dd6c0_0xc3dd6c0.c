//  @ 0xc3dd6c0  (thumb)

void FUN_0c3dd6c0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  undefined2 *puVar17;
  undefined1 auStack_1c8 [4];
  uint uStack_1c4;
  uint uStack_1c0;
  undefined1 auStack_19c [4];
  uint uStack_198;
  uint uStack_194;
  undefined4 uStack_170;
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined1 uStack_156;
  undefined1 uStack_155;
  undefined1 uStack_14c;
  char cStack_14b;
  
  if ((param_1 == 0) || (puVar17 = *(undefined2 **)(param_1 + 0x18), puVar17 == (undefined2 *)0x0))
  {
    func_0x0c06b0e8(3,0x2c74bf14,0x2c75578f,0x2c758523);
    return;
  }
  func_0x0c06b0e8(6,0x2c7557a5,0x2c7554bc,0x2c758523,*(undefined1 *)((int)puVar17 + 1));
  cVar16 = *(char *)((int)puVar17 + 1);
  if (cVar16 == '\x16') {
    FUN_0c3dbb4c();
    return;
  }
  if (cVar16 == '\x17') {
    func_0x0c4349c0(&uStack_170,0,0x150);
    uStack_170 = 0x641702;
    uVar9 = (uint)*(byte *)(puVar17 + 8);
    func_0x0c06b0e8(6,0x2c7557cb,0x2c7554bc,0x2c758523,uVar9);
    uVar1 = uRam200d6e20;
    if (*(char *)(puVar17 + 8) == '\x02') {
      uRam200d6e20 = 0;
      iVar2 = FUN_0c3dbaec();
      if (iVar2 != 0) {
        func_0x0c437224(0,1);
        goto LAB_0c3dd748;
      }
      get_encoded_resource(0x2c7554bc,0,uVar1,4,0);
      uVar3 = FUN_0c3dbaa8();
    }
    else {
      if (*(char *)(puVar17 + 8) != '\0') {
        uVar3 = 3;
        uStack_168 = CONCAT11(uStack_168._1_1_,4);
        uVar7 = 0x2c7554bc;
        uVar6 = 0x2c7557f5;
LAB_0c3dd794:
        func_0x0c06b0e8(uVar3,uVar6,uVar7,0x2c758523,uVar9);
        goto LAB_0c3dd748;
      }
      uRam200d6e20 = 1;
      get_encoded_resource(0x2c7554bc,1,1,4,0);
      uVar3 = 1;
    }
    FUN_0c3dd4d0(0x2c7557ec,1,uVar3);
    goto LAB_0c3dd748;
  }
  if (cVar16 == '\b') {
    func_0x0c4349c0(&uStack_170,0,0x150);
    bVar8 = bRam200d2f5c;
    uVar9 = uRam200ce9ec;
    uStack_170 = 0x130811;
    uStack_168 = 9;
    uStack_14c = 1;
    uStack_160 = (undefined1)uRam200ce9ec;
    cVar16 = '\x02' - bRam200d2f5c;
    cStack_14b = cVar16;
    iVar2 = FUN_0c3dba78();
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c7558c1,0x2c6c1c1d,0x2c758523,uVar9,1,cVar16,bVar8);
    }
    else {
      FUN_0c3dbc30(auStack_19c,auStack_1c8);
      uStack_15e = (undefined1)uStack_194;
      uStack_15d = (undefined1)uStack_198;
      uStack_156 = (undefined1)uStack_1c0;
      uStack_155 = (undefined1)uStack_1c4;
      uStack_15f = 1;
      func_0x0c06b0e8(6,0x2c75582e,0x2c6c1c1d,0x2c758523,uVar9,uStack_194 & 0xff,uStack_198 & 0xff,
                      uStack_1c0 & 0xff,uStack_1c4 & 0xff,1,cVar16,bVar8);
    }
    goto LAB_0c3dd748;
  }
  if (cVar16 != '\t') {
    return;
  }
  func_0x0c4349c0(&uStack_170,0,0x150);
  uStack_170 = CONCAT22(100,*puVar17);
  FUN_0c3dbc30(auStack_19c,auStack_1c8);
  uVar10 = (uint)*(byte *)((int)puVar17 + 0x25);
  uVar11 = (uint)*(byte *)(puVar17 + 0x12);
  uVar12 = (uint)*(byte *)((int)puVar17 + 0x1b);
  uVar13 = (uint)*(byte *)(puVar17 + 0xd);
  uVar14 = (uint)*(byte *)((int)puVar17 + 0x13);
  uVar15 = (uint)*(byte *)(puVar17 + 9);
  uVar9 = (uint)*(byte *)(puVar17 + 8);
  func_0x0c06b0e8(6,0x2c75593a,0x2c6c1c1d,0x2c758523,uVar9,uVar15,uVar14,uVar13,uVar12,uVar11,uVar10
                 );
  bVar8 = *(byte *)(puVar17 + 0x12);
  if ((*(byte *)(puVar17 + 0x12) != 0) &&
     (bVar8 = bRam200d2f5c, *(char *)((int)puVar17 + 0x25) != '\x01')) {
    bVar8 = bRam200d2f5c ^ 1;
  }
  if (((((*(byte *)(puVar17 + 8) == uRam200ce9ec) && (uStack_194 == *(byte *)(puVar17 + 9))) &&
       (uStack_198 == *(byte *)((int)puVar17 + 0x13))) &&
      ((uStack_1c0 == *(byte *)(puVar17 + 0xd) && (uStack_1c4 == *(byte *)((int)puVar17 + 0x1b)))))
     && (bVar8 != 0)) {
    uVar3 = 6;
    uVar7 = 0x2c6c1c1d;
    uVar6 = 0x2c7559a7;
    goto LAB_0c3dd794;
  }
  uVar9 = func_0x0c417d64(0x2c6ee0fa);
  if (uVar9 != 0) {
    uStack_168 = CONCAT11(uStack_168._1_1_,3);
    func_0x0c06b0e8(3,0x2c7559dd,0x2c6c1c1d,0x2c758523,uVar9,uVar15,uVar14,uVar13,uVar12,uVar11,
                    uVar10);
    goto LAB_0c3dd748;
  }
  cVar16 = *(char *)(puVar17 + 8);
  if (cVar16 != '\0') {
    uStack_194 = (uint)*(byte *)(puVar17 + 9);
    uStack_198 = (uint)*(byte *)((int)puVar17 + 0x13);
    uStack_1c0 = (uint)*(byte *)(puVar17 + 0xd);
    uStack_1c4 = (uint)*(byte *)((int)puVar17 + 0x1b);
    iVar2 = FUN_0c3dd62c(0x2c6c1c1d,0x2c6ee0d8,auStack_19c,auStack_1c8,uRam200acda0);
  }
  else {
    uStack_194 = 0x16;
    uStack_1c0 = 8;
    uStack_1c4 = uVar9;
    uStack_198 = uVar9;
    iVar2 = FUN_0c3dd62c(0x2c6c1c1d,0x2c6ee0d8,auStack_19c,auStack_1c8,uRam200acda0);
  }
  iVar4 = func_0x0c417d44(0x2c6ee0c2,cVar16 != '\0');
  if (*(char *)(puVar17 + 8) == '\x02') {
    iVar5 = 0;
    if (*(char *)(puVar17 + 0x12) != '\0') {
      if (*(char *)((int)puVar17 + 0x25) == '\x01') {
        uVar3 = 8000;
      }
      else {
        uVar3 = 0x1f41;
      }
      goto LAB_0c3dd9ae;
    }
  }
  else {
    uVar3 = 0xffffffff;
LAB_0c3dd9ae:
    iVar5 = func_0x0c417d64(0x2c6ee118,uVar3);
  }
  if ((iVar2 == 0) || (iVar5 != 0 || iVar4 != 0)) {
    func_0x0c417d44(0x2c6ee0c2,0);
    uStack_168 = CONCAT11(uStack_168._1_1_,3);
    func_0x0c06b0e8(3,0x2c755a18,0x2c6c1c1d,0x2c758523,0,iVar2,iVar4);
    goto LAB_0c3dd748;
  }
  bRam200d2f5d = *(byte *)(puVar17 + 8);
  uVar9 = (uint)bRam200d2f5d;
  if (uVar9 != 0) {
    bRam200d2f5d = 1;
  }
  uRam200acda0 = FUN_0c3dba04(auStack_19c,auStack_1c8);
  uRam200ce9ec = uVar9;
  if (uVar9 == 2) {
    if ((*(char *)(puVar17 + 0x12) == '\0') || (*(char *)((int)puVar17 + 0x25) == '\x01')) {
      bRam200d2f5c = true;
    }
    else {
      bRam200d2f5c = false;
    }
LAB_0c3dd9fc:
    uRam200d6df0 = 0;
    FUN_0c3dd590(0x2c6c1c1d,auStack_19c,auStack_1c8,6);
    uVar3 = 1;
  }
  else {
    bRam200d2f5c = uVar9 == 0;
    if (!(bool)bRam200d2f5c) goto LAB_0c3dd9fc;
    uVar3 = FUN_0c3dba78();
    get_encoded_resource(0x2c6c1c1d,uVar3,0,6,0);
    uVar3 = 0;
  }
  FUN_0c3dd4d0(0x2c7557ec,2,uVar3);
  uVar3 = FUN_0c3dbaa8();
  get_encoded_resource(0x2c7554bc,uVar3,0,4,0);
LAB_0c3dd748:
  func_0x0c44f53e(&uStack_170);
  return;
}


