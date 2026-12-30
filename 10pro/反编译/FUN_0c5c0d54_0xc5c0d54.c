// FUN_0c5c0d54 @ 0xc5c0d54  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c5c0d54(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 in_cr4;
  undefined8 extraout_d0;
  longlong lVar11;
  undefined8 uVar12;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined2 uStack_15a;
  undefined2 uStack_156;
  undefined2 uStack_152;
  uint uStack_150;
  int iStack_14c;
  char acStack_148 [8];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [12];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  char cStack_c4;
  int iStack_c0;
  undefined2 auStack_a8 [24];
  int iStack_78;
  
  puVar9 = &uStack_178;
  uRam201202fc = 0;
  uStack_170 = param_2;
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c131664(&uStack_150);
  func_0x0c4c8980(auStack_140,0,0x20);
  iVar3 = func_0x0c4c8f30(param_1);
  uVar4 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(iVar3,uVar4,0);
  func_0x0c4c8420(iVar3,0x10c);
  func_0x0c4c8830(iVar3,2,0);
  func_0x0c4c8ef0(iVar3,param_2,0xe,0,8);
  lVar11 = FUN_0c131664(0);
  iVar5 = (int)((ulonglong)lVar11 >> 0x20);
  uVar6 = (uint)lVar11;
  FUN_0c5c0478(uVar6,iVar5,auStack_100);
  uStack_174 = uStack_f0;
  uStack_178 = uStack_f4;
  FUN_0c5c0478(uVar6 - 0x15180,iVar5 - (uint)(uVar6 < 0x15180),auStack_d4);
  cVar2 = cStack_c4;
  uVar7 = iStack_c0 + 0x76c;
  uStack_16c = uStack_c8;
  FUN_0c5c0478((int)(lVar11 + 0x15180),(int)((ulonglong)(lVar11 + 0x15180) >> 0x20),auStack_d4);
  uVar6 = (uint)*(ushort *)(param_3 + 0x4a);
  if (((uVar7 & 0xffff) == uVar6) &&
     (uStack_156 = CONCAT11((char)uStack_16c,cVar2 + '\x01'),
     uStack_156 == *(short *)(param_3 + 0x4c))) {
    uVar4 = 0x2cbf09f8;
LAB_0c5c1036:
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(auStack_140,0x20,0x2cb417c4,uVar4);
  }
  else {
    if (((iStack_c0 + 0x76cU & 0xffff) == uVar6) &&
       (uStack_152 = CONCAT11((char)uStack_c8,cStack_c4 + '\x01'),
       uStack_152 == *(short *)(param_3 + 0x4c))) {
      uVar4 = 0x2cbf0a08;
      goto LAB_0c5c1036;
    }
    if ((iStack_ec + 0x76cU & 0xffff) == uVar6) {
      uStack_15a = CONCAT11((char)uStack_178,(char)uStack_174 + '\x01');
      if (uStack_15a == *(short *)(param_3 + 0x4c)) {
        uVar4 = 0x2cbf0a28;
        goto LAB_0c5c1036;
      }
      uVar4 = FUN_0c125c38(0x2cbf0a18);
      FUN_0c12a8bc(auStack_140,0x20,uVar4,*(undefined1 *)(param_3 + 0x4c),*(undefined1 *)(param_3 + 0x4d));
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbf0a34);
      uStack_17c = (uint)*(byte *)(param_3 + 0x4d);
      FUN_0c12a8bc(auStack_140,0x20,uVar4,*(undefined2 *)(param_3 + 0x4a),*(undefined1 *)(param_3 + 0x4c));
    }
  }
  FUN_0c130768(auStack_a8,auStack_140,0x20);
  iVar5 = func_0x0c4c85b0(auStack_a8);
  *(undefined2 *)((int)auStack_a8 + iVar5) = uRam2cc124d0;
  readjust_scroll(acStack_148,10);
  if (acStack_148[0] == '\x01') {
    uVar6 = (uint)*(byte *)(param_3 + 0x4e);
    if (uVar6 < 0xd) {
      if (uVar6 == 0) {
        uVar6 = 0xc;
      }
      uVar4 = FUN_0c125c38(0x2cbf0a68);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbf0a50);
      uVar6 = uVar6 - 0xc;
    }
    FUN_0c12a8bc(auStack_120,0x20,uVar4,uVar6,*(undefined1 *)(param_3 + 0x4f));
  }
  else {
    iVar8 = FUN_0c3fb834();
    if (iVar8 == 0) {
      FUN_0c12a8bc(auStack_120,0x20,0x2cbe5ea4,*(undefined1 *)(param_3 + 0x4e),*(undefined1 *)(param_3 + 0x4f)
        );
    }
    else {
      FUN_0c12a8bc(auStack_120,0x20,0x2cbe5ea4,*(undefined1 *)(param_3 + 0x4f),*(undefined1 *)(param_3 + 0x4e)
        );
    }
  }
  FUN_0c130768(auStack_a8,auStack_120,0x7e - iVar5);
  bVar1 = *(byte *)(param_3 + 0x14);
  if (bVar1 == 0) {
LAB_0c5c0eea:
    if (*(char *)(param_3 + 0x21) == '\x01') {
      uStack_168 = CONCAT13(uStack_168._3_1_,0xaa0000);
      uStack_168 = CONCAT22(uStack_168._2_2_,0xaaaa);
      func_0x0c4c8a70(iVar3,uStack_168,0);
      iVar5 = *(int *)(param_3 + 0x44);
      bVar10 = *(uint *)(param_3 + 0x40) < uStack_150;
      if ((int)((iVar5 - iStack_14c) - (uint)bVar10) < 0 ==
          (SBORROW4(iVar5,iStack_14c) != SBORROW4(iVar5 - iStack_14c,(uint)bVar10)))
      goto LAB_0c5c0f14;
    }
    else {
      uStack_164 = CONCAT13(uStack_164._3_1_,0x660000);
      uStack_164 = CONCAT22(uStack_164._2_2_,0x6666);
      func_0x0c4c8a70(iVar3,uStack_164,0);
      iVar5 = *(int *)(param_3 + 0x44);
      bVar10 = *(uint *)(param_3 + 0x40) < uStack_150;
      if ((int)((iVar5 - iStack_14c) - (uint)bVar10) < 0 ==
          (SBORROW4(iVar5,iStack_14c) != SBORROW4(iVar5 - iStack_14c,(uint)bVar10)))
      goto LAB_0c5c0f14;
    }
    uRam201202fc = 1;
    iVar5 = func_0x0c4c85b0(auStack_a8);
    *(undefined2 *)((int)auStack_a8 + iVar5) = uRam2cc124d0;
    uVar4 = FUN_0c125c38(0x2cbf0ad0);
    FUN_0c130768(auStack_a8,uVar4,0x7f - iVar5);
    uStack_160 = CONCAT13(uStack_160._3_1_,0xe50000);
    uStack_160 = CONCAT22(uStack_160._2_2_,0x2c20);
    func_0x0c4c8a70(iVar3,uStack_160,0);
    func_0x0c4c8830(iVar3,1,0);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      uVar4 = 0x14;
    }
    else {
      uVar4 = 0xffffffec;
    }
    func_0x0c4c8ef0(iVar3,uStack_170,0xe,uVar4,8);
    uVar4 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar4,0x2cbf0ae4);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c8ef0(uVar4,iVar3,0x11,0xfffffff6,0);
    }
    else {
      func_0x0c4c8ef0(uVar4,iVar3,0x14,10,0);
    }
LAB_0c5c0f14:
    func_0x0c4c9490(iVar3,auStack_a8);
    func_0x0c4c8bf8(iVar3,3);
    return iVar3;
  }
  uVar12 = func_0x0c4c85b0(auStack_a8);
  iVar5 = (int)uVar12;
  iVar8 = bVar1 - 1;
  *(undefined2 *)((int)auStack_a8 + iVar5) = uRam2cc124d0;
  bVar10 = iVar8 == 7;
  switch(iVar8) {
  case 0:
    coprocessor_loadlong(6,in_cr4,param_3);
    uVar4 = FUN_0c67db3c(uStack_170,uStack_16c,auStack_a8,(int)((ulonglong)uVar12 >> 0x20));
    iStack_78 = FUN_0c684f88(uVar4);
    puVar9 = (undefined4 *)((ulonglong)extraout_d0 >> 0x20);
    iVar8 = (int)extraout_d0;
    break;
  case 1:
  case 2:
    return iVar5;
  case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    break;
  case 5:
    bVar10 = iVar3 == 0 && iVar5 == 0;
  case 6:
    if (!bVar10) {
FUN_0c68118e:
      iVar5 = fusion_center_subscribe_all();
    }
    if (param_3 == 0x7ff00000 && iVar8 == 0) {
      return iVar5;
    }
    return iVar5;
  case 7:
    goto FUN_0c68118e;
  default:
    goto LAB_0c5c0eea;
  }
  if (uStack_17c != 0) {
    iStack_78 = _fusion_async_cb(iVar8,puVar9,0,uStack_17c * 0x100000 + 0x3ff00000);
  }
  return iStack_78;
}


