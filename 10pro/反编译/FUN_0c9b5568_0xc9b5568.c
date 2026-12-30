// FUN_0c9b5568 @ 0xc9b5568  (thumb)

bool FUN_0c9b5568(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int iStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  uint auStack_ec [8];
  undefined1 uStack_cc;
  uint3 uStack_cb;
  
  if (*(int *)(param_1 + 0xa8) == 0) {
    return false;
  }
  iVar1 = func_0x0ca00f78();
  if (iVar1 == 0) {
    return false;
  }
  iStack_184 = 0;
  uStack_180 = 0;
  func_0x0ca00650(iVar1,&iStack_184);
  iVar1 = func_0x0ca00438(param_1);
  iVar2 = func_0x0ca009b8(param_1);
  auStack_ec[0] = func_0x0ca00e08(param_1,0,0x27);
  uVar10 = auStack_ec[0] & 0xff;
  switch(param_2) {
  case 1:
    if (uVar10 == 1) {
      iVar3 = *(int *)(param_1 + 0x24) - iStack_184;
    }
    else {
      iVar3 = iStack_184 - *(int *)(param_1 + 0x1c);
    }
    if (0x27 < iVar3) {
      *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfe;
      return false;
    }
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 1;
    uVar4 = FUN_0c9883ec();
    iVar3 = func_0x0ca00be8(iVar1,uVar4);
    iVar7 = *(int *)(param_1 + 0xbc);
    if (iVar7 == 0) {
code_r0x0c9b58b4:
      uVar4 = FUN_0c9883ec();
      iVar1 = func_0x0ca00d80(iVar1,iVar2,uVar4,0);
      *(int *)(param_1 + 0xbc) = iVar1;
      if (iVar1 == 0) {
        return false;
      }
      func_0x0ca00c40(*(undefined4 *)(iVar1 + 0x10),0,iVar3 * iVar2);
      func_0x0ca01238(param_1,*(undefined4 *)(param_1 + 0xbc));
    }
    else if (*(int *)(iVar7 + 0xc) != iVar3 * iVar2) {
      func_0x0ca00db8(iVar7);
      goto code_r0x0c9b58b4;
    }
    iVar1 = func_0x0ca00570(param_1);
    *(ushort *)(iVar1 + 2) = *(ushort *)(iVar1 + 2) | 1;
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 2;
    break;
  case 2:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) {
      return false;
    }
    if (*(int *)(param_1 + 0xc4) == iStack_184) {
      return false;
    }
    *(int *)(param_1 + 0xc4) = iStack_184;
    *(undefined4 *)(param_1 + 200) = uStack_180;
    iVar7 = *(int *)(param_1 + 0xac);
    iVar11 = iVar7 * 8;
    iVar3 = func_0x0ca008e0(iVar11);
    if (iVar3 == 0) {
      return false;
    }
    iStack_16c = iVar1;
    iStack_168 = iVar2;
    if (iVar7 == 0) {
      iVar2 = FUN_0c404d00();
      if (uVar10 == 1) {
        fVar12 = (float)(longlong)iVar1;
        goto code_r0x0c9b593e;
      }
code_r0x0c9b5710:
      iVar1 = func_0x0ca00de8(iStack_184,0,0xd0,0,iVar1);
      fVar12 = (float)(longlong)iVar1;
      *(float *)(iVar3 + 0x10) = fVar12;
      *(float *)(iVar3 + 0x18) = fVar12;
      *(float *)(iVar3 + 0x20) = fVar12;
      uVar6 = 0xff;
      if (iVar1 < *(int *)(*(int *)(param_1 + 0xa8) + 0x24)) {
        uVar6 = 0;
      }
      func_0x0ca00a40(*(int *)(param_1 + 0xa8),uVar6,0);
      func_0x0ca007c0(param_1,&uStack_164);
      uVar4 = func_0x0ca00a60(&uStack_164);
      uStack_174 = 0;
      uStack_170 = 0;
      func_0x0ca00208(uVar4,0);
      func_0x0ca001b0(uVar4,&uStack_174);
      uVar5 = func_0x0ca002f0(0);
      func_0x0ca002e8(uVar4);
      fStack_17c = 0.0;
      uStack_178 = *(undefined4 *)(iVar3 + 4);
    }
    else {
      if (uVar10 != 1) {
        puVar9 = (undefined4 *)(iVar3 + 4);
        do {
          puVar9[-1] = *(undefined4 *)((int)puVar9 + *(int *)(param_1 + 0xb0) + (-4 - iVar3));
          puVar8 = puVar9 + 2;
          *puVar9 = *(undefined4 *)((int)puVar9 + *(int *)(param_1 + 0xb0) + (-4 - iVar3) + 4);
          puVar9 = puVar8;
        } while (puVar8 != (undefined4 *)(iVar11 + 4 + iVar3));
        FUN_0c404d00();
        goto code_r0x0c9b5710;
      }
      fVar12 = (float)(longlong)iVar1;
      puVar9 = (undefined4 *)(iVar3 + 4);
      do {
        puVar9[-1] = fVar12 - *(float *)((int)puVar9 + *(int *)(param_1 + 0xb0) + (-4 - iVar3));
        puVar8 = puVar9 + 2;
        *puVar9 = *(undefined4 *)((int)puVar9 + *(int *)(param_1 + 0xb0) + (-4 - iVar3) + 4);
        puVar9 = puVar8;
      } while (puVar8 != (undefined4 *)(iVar11 + 4 + iVar3));
      iVar2 = FUN_0c404d00();
code_r0x0c9b593e:
      iVar7 = func_0x0ca00de8(iStack_184,iVar2 + -0xd0,iVar2,0,iVar1);
      fVar13 = (float)(longlong)iVar7;
      *(float *)(iVar3 + 0x10) = fVar13;
      *(float *)(iVar3 + 0x18) = fVar13;
      *(float *)(iVar3 + 0x20) = fVar13;
      uVar6 = 0xff;
      if (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) < (iVar2 - iVar1) + iVar7) {
        uVar6 = 0;
      }
      func_0x0ca00a40(*(int *)(param_1 + 0xa8),uVar6,0);
      func_0x0ca007c0(param_1,&uStack_164);
      uVar4 = func_0x0ca00a60(&uStack_164);
      uStack_174 = 0;
      uStack_170 = 0;
      func_0x0ca00208(uVar4,0);
      func_0x0ca001b0(uVar4,&uStack_174);
      uVar5 = func_0x0ca002f0(0);
      func_0x0ca002e8(uVar4);
      uStack_178 = *(undefined4 *)(iVar3 + 4);
      fStack_17c = fVar12;
    }
    func_0x0ca00288(uVar5,&fStack_17c);
    func_0x0ca00cc0(uVar5,iVar3);
    func_0x0ca00718(uVar5,iVar3 + 8,iVar3 + 0x10,iVar3 + 0x18);
    func_0x0ca00718(uVar5,iVar3 + 0x20,iVar3 + 0x28,iVar3 + 0x30);
    uStack_178 = *(undefined4 *)(iVar3 + 0x34);
    func_0x0ca00cc0(uVar5,&fStack_17c);
    func_0x0ca01350(auStack_ec);
    func_0x0ca00798(param_1,0x20000,auStack_ec);
    func_0x0ca00588(0,uVar4);
    func_0x0ca00ed0(uVar4,(uint)uStack_cb);
    func_0x0ca01048(uVar4,uStack_cc);
    func_0x0ca010a0(uVar4,uVar5);
    func_0x0ca00950(uVar4);
    func_0x0ca004c8(uVar5);
    func_0x0ca00f50(uVar4);
    func_0x0ca00960(param_1,&uStack_164);
    func_0x0ca01028(param_1);
    func_0x0ca008d0(iVar3);
    break;
  case 3:
  case 0x14:
    func_0x0ca00a40(*(undefined4 *)(param_1 + 0xa8),0);
    auStack_ec[0] = auStack_ec[0] & 0xff000000;
    func_0x0ca00f80(param_1,auStack_ec[0],0);
    func_0x0ca00570(param_1);
    func_0x0ca01218();
    func_0x0ca01028(param_1);
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfd;
    break;
  case 8:
    auStack_ec[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0xa8),0,0x44);
    uVar10 = auStack_ec[0] & 0xff;
    func_0x0ca00a40(*(undefined4 *)(param_1 + 0xa8),0);
    uStack_164 = (uint)uStack_164._3_1_ << 0x18;
    func_0x0ca00f80(param_1,uStack_164,0);
    func_0x0ca00570(param_1);
    func_0x0ca01218();
    func_0x0ca01028(param_1);
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfd;
    return 2 < uVar10;
  }
  return false;
}


