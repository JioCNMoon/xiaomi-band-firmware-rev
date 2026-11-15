//  @ 0xc2276e0  (thumb)

void FUN_0c2276e0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined2 uStack_160;
  int iStack_15c;
  int iStack_158;
  
  uVar6 = param_1 & 0xffff;
  func_0x0c06b0e8(6,0x2c69ede5,0x2c69cf80,0x2c6a14ad,uVar6);
  func_0x0c4349c0(auStack_170,0,0x150);
  auStack_170[0] = 0x140a12;
  uStack_168 = 7;
  uVar7 = 0x14;
  uRam200cb100 = 5;
  uRam200cb108 = 10;
  uVar4 = uRam200cb104 / 0x14 & 0xffff;
  if (param_1 == uVar4) {
    uVar7 = uRam200cb104 % 0x14;
  }
  else {
    if (uVar4 <= param_1) {
      uVar5 = 0x2c69edf8;
      goto LAB_0c227762;
    }
    if (uRam200cb104 != param_1 * 0x14 + 0x14) {
      iStack_158 = param_1 + 1;
    }
  }
  iVar1 = func_0x0c07110c(uVar7,0x24);
  if (iVar1 != 0) {
    func_0x0c473f84(0);
    uVar8 = 0;
    while (uVar4 = (uint)uVar8, uVar8 = uVar8 + 1,
          uVar4 <= param_1 * 0x14 && param_1 * 0x14 - uVar4 != 0) {
      FUN_0c223e20(0);
    }
    uVar8 = 0;
    iVar3 = iVar1;
    while ((uVar8 < uVar7 && (puVar2 = (undefined4 *)FUN_0c223e20(0), puVar2 != (undefined4 *)0x0)))
    {
      func_0x0c4349f0(iVar3,puVar2 + 0xc,0x10);
      *(undefined4 *)(iVar3 + 0x14) = *puVar2;
      if (*(short *)(iVar1 + 0x1a) != 0) {
        *(undefined1 *)(iVar3 + 0x18) = 1;
      }
      uVar8 = uVar8 + 1;
      *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(puVar2 + 1);
      *(undefined4 **)(iVar3 + 0x10) = puVar2 + 0x10;
      *(undefined4 **)(iVar3 + 0x1c) = puVar2 + 0x20;
      *(undefined4 **)(iVar3 + 0x20) = puVar2 + 0x30;
      iVar3 = iVar3 + 0x24;
    }
    uStack_160 = (undefined2)uVar7;
    iStack_15c = iVar1;
    iVar3 = func_0x0c4355dc(auStack_170);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c69ed66,0x2c69cf80,0x2c6a14ad,iVar3);
    }
    func_0x0c070790(iVar1);
    return;
  }
  uVar5 = 0x2c69ed2e;
LAB_0c227762:
  func_0x0c06b0e8(3,uVar5,0x2c69cf80,0x2c6a14ad,uVar6);
  return;
}


