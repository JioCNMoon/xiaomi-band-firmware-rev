// event_occur_cb @ 0xc53271d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void event_occur_cb(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined1 auStack_7ffffffe [2147483566];
  undefined4 uStack_50;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  func_0x0c532168(&uStack_50);
  iVar6 = param_1 + 0x10;
  if (*(int *)(param_1 + 0x144) != 0) {
    func_0x0ca57f88();
  }
  func_0x0c596e18(iVar6,0,0x188);
  if ((int)((uint)*(byte *)(param_2 + 0x30) << 0x1f) < 0) {
    uVar11 = *(uint *)(param_2 + 0x34);
    uVar7 = *(undefined4 *)(param_2 + 0x38);
    if (uVar11 < 0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar11 << 1));
      iVar3 = (int)&uStack_44 + 1;
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c5329d0;
      uVar12 = uVar11 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar12);
      uStack_44 = uVar12 | 1;
      uStack_40 = uVar11;
      iStack_3c = iVar3;
    }
    func_0x0c595c58(iVar3,uVar7,uVar11 + 1);
  }
  else {
    uStack_44 = *(uint *)(param_2 + 0x30);
    uStack_40 = *(uint *)(param_2 + 0x34);
    iStack_3c = *(int *)(param_2 + 0x38);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    iVar3 = iStack_3c;
  }
  else {
    iVar3 = (int)&uStack_44 + 1;
  }
  func_0x0ca4ee20(iVar6,iVar3,0x7f);
  if ((int)(uStack_44 << 0x1f) < 0) {
    func_0x0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
    iVar3 = *(int *)(param_2 + 0x50);
  }
  else {
    iVar3 = param_2 + 0x49;
  }
  func_0x0ca4ee20(param_1 + 0x90,iVar3,0x3f);
  if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
    uVar11 = *(uint *)(param_2 + 0x40);
    uVar7 = *(undefined4 *)(param_2 + 0x44);
    if (uVar11 < 0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar11 << 1));
      iVar3 = (int)&uStack_44 + 1;
    }
    else {
      if (0xffffffef < uVar11) {
LAB_0c5329d0:
        uVar13 = func_0x0ca47fd4();
        puVar2 = (undefined4 *)uVar13;
        func_0x0c3936ec(puVar2,(int)((ulonglong)uVar13 >> 0x20),(int)register0x00000054 + 0x250);
        uVar7 = func_0x0c3e2c70(0);
        iVar6 = func_0x0c3937f8();
        iVar3 = func_0x0c39380c();
        if (iVar6 < 1) {
          iVar6 = puVar2[3];
        }
        if (iVar3 < 1) {
          iVar3 = puVar2[4];
        }
        func_0x0c3e2c44(uVar7,iVar6,iVar3);
        func_0x0c3e2ea4(uVar7,*puVar2);
        func_0x0c3e4080(uVar7,puVar2[2]);
        piVar1 = (int *)func_0x0c3e2e24(uVar7,_DAT_0c532a64);
        func_0x0c3e2ec4(uVar7,piVar1);
        (**(code **)(*piVar1 + 0x44))(piVar1);
        uVar5 = 0;
        if (puVar2[1] != 0) {
          uVar5 = func_0x0c396864();
        }
        func_0x0c3e2fbc(uVar7,uVar5,1);
        uVar5 = 0;
        if (puVar2[1] != 0) {
          uVar5 = func_0x0c396864();
        }
        func_0x0c3e2f3c(uVar7,uVar5,puVar2[2]);
        puVar2 = (undefined4 *)func_0x0ca57fd4(8);
        *puVar2 = uVar7;
        puVar2[1] = piVar1;
        return;
      }
      uVar12 = uVar11 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar12);
      uStack_44 = uVar12 | 1;
      uStack_40 = uVar11;
      iStack_3c = iVar3;
    }
    func_0x0c595c58(iVar3,uVar7,uVar11 + 1);
  }
  else {
    uStack_44 = *(uint *)(param_2 + 0x3c);
    uStack_40 = *(uint *)(param_2 + 0x40);
    iStack_3c = *(int *)(param_2 + 0x44);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    iVar3 = iStack_3c;
  }
  else {
    iVar3 = (int)&uStack_44 + 1;
  }
  func_0x0ca4ee20(param_1 + 0xd0,iVar3,0x3f);
  if ((int)(uStack_44 << 0x1f) < 0) {
    func_0x0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x58);
  *(undefined1 *)(param_1 + 0x134) = *(undefined1 *)(param_2 + 0x6c);
  *(undefined1 *)(param_1 + 0x135) = *(undefined1 *)(param_2 + 0x6d);
  *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(param_2 + 0x6e);
  uVar7 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x13c) = uVar7;
  *(int *)(param_1 + 0x130) = *(int *)(param_2 + 100) - *(int *)(param_2 + 0x60);
  iVar3 = *(int *)(param_2 + 0x60);
  if (*(int *)(param_2 + 100) != iVar3) {
    func_0x0c595e30(param_1 + 0x11c,iVar3,*(int *)(param_2 + 100) - iVar3);
  }
  iVar3 = *(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 3;
  iVar9 = iVar3 * 0x55555570;
  *(int *)(param_1 + 0x140) = iVar3 * -0x55555555;
  uVar7 = func_0x0ca57fd4(iVar9);
  *(undefined4 *)(param_1 + 0x144) = uVar7;
  func_0x0c596e18(uVar7,0,iVar9);
  if (0 < *(int *)(param_1 + 0x140)) {
    iVar3 = 0;
    iVar9 = 0;
    do {
      iVar4 = *(int *)(param_2 + 0x78) + iVar9 * 0x18;
      iVar10 = *(int *)(param_1 + 0x144) + iVar3;
      if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x78) + iVar9 * 0x18) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar4 + 8);
      }
      else {
        iVar4 = iVar4 + 1;
      }
      func_0x0ca4ee20(iVar10,iVar4,0xf);
      iVar4 = *(int *)(param_2 + 0x78) + iVar9 * 0x18;
      if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar4 + 0x14);
      }
      else {
        iVar4 = iVar4 + 0xd;
      }
      func_0x0ca4ee20(iVar10 + 0x10,iVar4,0x3f);
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x50;
    } while (iVar9 < *(int *)(param_1 + 0x140));
  }
  uVar7 = *(undefined4 *)(param_2 + 0x94);
  uVar5 = *(undefined4 *)(param_2 + 0x98);
  uVar8 = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x14c) = uVar7;
  *(undefined4 *)(param_1 + 0x150) = uVar5;
  *(undefined4 *)(param_1 + 0x154) = uVar8;
  if ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1f) < 0) {
    iVar3 = *(int *)(param_2 + 0xa8);
  }
  else {
    iVar3 = param_2 + 0xa1;
  }
  func_0x0ca4ee20(param_1 + 0x158,iVar3,0x3f);
  *(undefined1 *)(param_1 + 0x197) = 0;
  uStack_30 = 0;
  uStack_44 = 0;
  uStack_2c = 0;
  uStack_34 = *(undefined4 *)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) {
    uStack_40 = *(int *)(param_2 + 0x20);
  }
  else {
    uStack_40 = param_2 + 0x19;
  }
  iStack_38 = iStack_48;
  if (-1 < (int)(uStack_50 << 0x1f)) {
    iStack_38 = (int)&uStack_50 + 1;
  }
  iStack_3c = iVar6;
  (**(code **)(param_1 + 4))(&uStack_44);
  if ((int)(uStack_50 << 0x1f) < 0) {
    func_0x0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
    return;
  }
  return;
}


