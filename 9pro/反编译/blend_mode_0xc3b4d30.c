// blend_mode @ 0xc3b4d30  (thumb)

uint blend_mode(char *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte abStack_28 [4];
  uint uStack_24;
  byte bStack_1c;
  undefined1 auStack_1b [3];
  uint uStack_18;
  undefined1 *puStack_14;
  
  if (*param_1 != '#') {
    uVar2 = func_0x0c434888();
    func_0x0c0781a8(&bStack_1c,param_1,uVar2);
    iVar3 = func_0x0c34ccd2(0x200d60ac,&bStack_1c);
    func_0x0c0761d8(&bStack_1c);
    if (iVar3 != 0) {
      return *(uint *)(iVar3 + 0x14) | 0xff000000;
    }
    uVar2 = func_0x0c434888(param_1);
    func_0x0c0781a8(abStack_28,param_1,uVar2);
    if (-1 < (int)((uint)abStack_28[0] << 0x1f)) {
      uStack_24 = (uint)(abStack_28[0] >> 1);
    }
    if ((uStack_24 == 0xb) && (iVar3 = func_0x0c4593c0(abStack_28,0x2c74aac2), iVar3 == 0)) {
LAB_0c3b4e10:
      uVar9 = 0;
    }
    else {
      func_0x0c45e832(&bStack_1c,abStack_28,0,4);
      uVar9 = uStack_18;
      if (-1 < (int)((uint)bStack_1c << 0x1f)) {
        uVar9 = (uint)(bStack_1c >> 1);
      }
      if (uVar9 == 4) {
        iVar3 = func_0x0c4593c0(&bStack_1c,0x2c74aace);
        bVar1 = iVar3 == 0;
      }
      else {
        bVar1 = false;
      }
      func_0x0c0761d8(&bStack_1c);
      if (bVar1) {
        param_1 = param_1 + 4;
      }
      else {
        func_0x0c45e832(&bStack_1c,abStack_28,0,3);
        if (-1 < (int)((uint)bStack_1c << 0x1f)) {
          uStack_18 = (uint)(bStack_1c >> 1);
        }
        bVar1 = false;
        if (uStack_18 == 3) {
          iVar3 = func_0x0c4593c0(&bStack_1c,0x2c5eb823);
          bVar1 = iVar3 == 0;
        }
        func_0x0c0761d8(&bStack_1c);
        if (!bVar1) goto LAB_0c3b4e10;
        param_1 = param_1 + 3;
      }
      uVar9 = anim_time(param_1);
    }
    pbVar5 = abStack_28;
    goto LAB_0c3b4d9c;
  }
  uVar2 = func_0x0c434888(param_1 + 1);
  func_0x0c0781a8(&bStack_1c,param_1 + 1,uVar2);
  uVar9 = 0xff000000;
  if ((int)((uint)bStack_1c << 0x1f) < 0) {
    puVar10 = puStack_14;
    if (uStack_18 == 3) {
LAB_0c3b4d68:
      iVar3 = func_0x0c4335c0(puVar10,1);
      iVar4 = func_0x0c4335c0(puVar10 + 1);
      uVar9 = (iVar3 * 0x11 & 0xffU) << 0x10 | 0xff000000 | (iVar4 * 0x11 & 0xffU) << 8;
      iVar3 = func_0x0c4335c0(puVar10 + 2,1);
      uVar6 = iVar3 * 0x11;
    }
    else {
      if (uStack_18 != 6) {
        if (uStack_18 == 4) {
LAB_0c3b4ed4:
          iVar3 = func_0x0c4335c0(puVar10,1);
          iVar4 = func_0x0c4335c0(puVar10 + 1);
          iVar7 = func_0x0c4335c0(puVar10 + 2,1);
          uVar9 = (iVar3 * 0x11 & 0xffU) << 0x10 | (iVar4 * 0x11 & 0xffU) << 8 |
                  iVar7 * 0x11 & 0xffU;
          iVar3 = func_0x0c4335c0(puVar10 + 3,1);
          iVar3 = iVar3 * 0x11;
        }
        else {
          if (uStack_18 != 8) goto LAB_0c3b4d98;
LAB_0c3b4f28:
          uVar9 = func_0x0c4335c0(puVar10,2);
          uVar6 = func_0x0c4335c0(puVar10 + 2);
          uVar8 = func_0x0c4335c0(puVar10 + 4,2);
          uVar9 = (uVar9 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar8 & 0xff;
          iVar3 = func_0x0c4335c0(puVar10 + 6,2);
        }
        uVar9 = uVar9 | iVar3 << 0x18;
        goto LAB_0c3b4d98;
      }
LAB_0c3b4ea2:
      uVar9 = func_0x0c4335c0(puVar10,2);
      uVar6 = func_0x0c4335c0(puVar10 + 2);
      uVar9 = (uVar9 & 0xff) << 0x10 | 0xff000000 | (uVar6 & 0xff) << 8;
      uVar6 = func_0x0c4335c0(puVar10 + 4,2);
    }
    uVar9 = uVar9 | uVar6 & 0xff;
  }
  else {
    bStack_1c = bStack_1c >> 1;
    if (bStack_1c == 3) {
      puVar10 = auStack_1b;
      goto LAB_0c3b4d68;
    }
    if (bStack_1c == 6) {
      puVar10 = auStack_1b;
      goto LAB_0c3b4ea2;
    }
    if (bStack_1c == 4) {
      puVar10 = auStack_1b;
      goto LAB_0c3b4ed4;
    }
    if (bStack_1c == 8) {
      puVar10 = auStack_1b;
      goto LAB_0c3b4f28;
    }
  }
LAB_0c3b4d98:
  pbVar5 = &bStack_1c;
LAB_0c3b4d9c:
  func_0x0c0761d8(pbVar5);
  return uVar9;
}


