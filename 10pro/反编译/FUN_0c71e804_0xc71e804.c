// FUN_0c71e804 @ 0xc71e804  (thumb)

undefined4 FUN_0c71e804(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c714708(0x2cc22214);
  if (uVar1 < 4) {
    puVar4 = (ushort *)*param_2;
    if (puVar4[2] != 1) goto LAB_0c71e824;
LAB_0c71e948:
    uVar1 = FUN_0c714708(0x2cc22214);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc25ba8);
    }
    func_0x0c4c8db0(param_1 + 2,*param_2 + 6,0x16);
    param_1[0x10] = 0xffffffff;
    uVar2 = FUN_0c64288c();
    param_1[10] = uVar2;
    puVar8 = (ushort *)*param_2 + 0xe;
    uVar5 = *(ushort *)*param_2 - 0x1a & 0xffff;
    uVar1 = uVar5;
  }
  else {
    FUN_0c6427d0(0x2cc25b64,*(undefined2 *)(*param_2 + 4),*(undefined2 *)(*param_2 + 2),param_2);
    puVar4 = (ushort *)*param_2;
    if (puVar4[2] == 1) goto LAB_0c71e948;
LAB_0c71e824:
    puVar8 = puVar4 + 3;
    uVar1 = *puVar4 - 4 & 0xffff;
    uVar5 = param_1[0x11] + uVar1;
  }
  param_1[0x11] = uVar5;
  uVar5 = FUN_0c714708(0x2cc22214);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc25bd0,uVar1);
  }
  puVar4 = (ushort *)*param_2;
  uVar6 = (uint)puVar4[2];
  uVar5 = (uint)puVar4[1];
  if ((uVar5 <= uVar6) && (uVar1 < 5)) {
    func_0x0c4c8db0((int)param_1 + (0x74 - uVar1),puVar4 + 3,uVar1);
    uVar5 = param_1[0x10];
    uVar1 = FUN_0c714708(0x2cc22214);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc25bf4,param_1[0x1c],~uVar5);
    }
    if (param_1[0x1c] == ~uVar5) {
      uVar2 = FUN_0c71f950(param_1);
      FUN_0c71febc(param_1,uVar2,0);
      return 0;
    }
    uVar2 = FUN_0c71f950(param_1);
    FUN_0c71febc(param_1,uVar2,2);
    return 0xffffffff;
  }
  if (uVar6 == uVar5 - 1) {
    uVar7 = param_1[0x13];
    if (uVar7 < (uint)param_1[0x11]) {
      uVar9 = param_1[0x11] & 0xffff;
      uVar5 = FUN_0c714708(0x2cc22214);
      uVar7 = uVar7 & 0xffff;
      uVar6 = uVar9 - uVar7 & 0xffff;
      if (2 < uVar5) {
        FUN_0c6427d0(0x2cc25c14,param_1[0x11],param_1[0x13],uVar6,uVar1,
                     *(undefined2 *)(*param_2 + 4),*(undefined2 *)(*param_2 + 2));
      }
      param_1[0x11] = param_1[0x11] - uVar6;
      uVar5 = FUN_0c714708(0x2cc22214);
      uVar7 = uVar7 - uVar9 & 0xffff;
      uVar1 = uVar1 + uVar7 & 0xffff;
      if (2 < uVar5) {
        FUN_0c6427d0(0x2cc25c50,uVar1,param_1[0x11]);
      }
      puVar4 = (ushort *)*param_2;
      if (uVar6 < 5) {
        func_0x0c4c8db0(param_1 + 0x1c,(int)puVar4 + uVar1 + 6,uVar6);
        puVar4 = (ushort *)*param_2;
      }
      uVar5 = (uint)puVar4[1];
      uVar7 = uVar7 + (*puVar4 - 4 & 0xffff);
      uVar6 = (uint)puVar4[2];
      goto LAB_0c71e860;
    }
  }
  uVar7 = *puVar4 - 4;
LAB_0c71e860:
  uVar7 = uVar7 & 0xffff;
  if (uVar5 <= uVar6) {
    uVar7 = uVar7 - 4 & 0xffff;
    uVar1 = uVar1 - 4 & 0xffff;
    param_1[0x11] = param_1[0x11] + -4;
  }
  param_1[0x12] = param_1[0x12] + uVar1;
  uVar5 = FUN_0c714708(0x2cc22214);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc25c68,param_1[0x12],param_1[0x13]);
  }
  uVar2 = FUN_0c713c2c(puVar4 + 3,uVar7,param_1[0x10]);
  param_1[0x10] = uVar2;
  if (param_1[0x19] != 0) {
    FUN_0c642a34(param_1[0x19],puVar8,uVar1);
  }
  puVar4 = (ushort *)*param_2;
  if (puVar4[1] <= puVar4[2]) {
    uVar6 = param_1[0x10];
    uVar5 = *(uint *)((int)puVar4 + (*puVar4 - 2));
    if (uVar5 != ~uVar6) {
      iVar3 = FUN_0c714708(0x2cc22214);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc25cbc,~uVar6,uVar5);
      }
      return 0xffffffff;
    }
    uVar5 = FUN_0c714708(0x2cc22214);
    if (uVar5 < 3) {
      iVar3 = param_1[0x19];
    }
    else {
      FUN_0c6427d0(0x2cc25d1c);
      iVar3 = param_1[0x19];
    }
    if (iVar3 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c642a40(iVar3,&uStack_30);
      iVar3 = FUN_0c130b48(&uStack_30,(int)param_1 + 0x51,0x10);
      if (iVar3 != 0) {
        iVar3 = FUN_0c714708(0x2cc22214);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc25d5c);
        }
        return 0xfffffffe;
      }
      uVar5 = FUN_0c714708(0x2cc22214);
      if (2 < uVar5) {
        FUN_0c6427d0(0x2cc25da8);
      }
    }
  }
  FUN_0c71f9ec(param_1,param_2);
  uVar5 = FUN_0c714708(0x2cc22214);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc25de8,*param_1,uVar1,param_1[0x11],*(undefined4 *)((int)param_1 + 0x1a),
                 param_1[0x12],param_1[0x13]);
  }
  FUN_0c64299c(*param_1,puVar8,uVar1,param_1[0x12],param_1[0x13],&UNK_0c7ded21);
  return 0;
}


