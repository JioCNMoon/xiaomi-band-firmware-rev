//  @ 0xc23d6c4  (thumb)

void FUN_0c23d6c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = (uint)*(byte *)(param_1 + 0x1b);
  uVar6 = (uint)*(byte *)(param_1 + 0x1a);
  uVar7 = (uint)*(byte *)(param_1 + 0x18);
  uVar8 = (uint)*(byte *)(param_1 + 0x19);
  uVar9 = (uint)*(byte *)(param_1 + 0x21);
  uVar10 = (uint)*(byte *)(param_1 + 0x20);
  uVar11 = (uint)*(byte *)(param_1 + 0x13);
  uVar12 = (uint)*(byte *)(param_1 + 0x11);
  func_0x0c06b0e8(6,0x2c6a78ba,0x2c6a5183,0x2c6a8425,*(undefined1 *)(param_1 + 0x10),uVar12,uVar11,
                  uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4);
  func_0x0c4349c0(0x200cbc70,0,0x38);
  uRam200cbc74 = (uint)*(byte *)(param_1 + 0x10);
  uRam200cbc70 = (uint)*(byte *)(param_1 + 0x11);
  uRam200cbc78 = *(undefined1 *)(param_1 + 0x1b);
  uRam200cbc84 = *(uint *)((uint)*(byte *)(param_1 + 0x18) * 4 + 0x2c6a8a88);
  if (*(char *)(param_1 + 0x19) != '\0') {
    func_0x0c06b0e8(6,0x2c6a792d,0x2c6a5183,0x2c6a8425,*(undefined1 *)(param_1 + 0x1a),uVar12,uVar11
                    ,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4);
    uRam200cbc84 = (uint)*(byte *)(param_1 + 0x1a);
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uRam200cbc98 = *(undefined1 *)(param_1 + 0x21);
  }
  iVar1 = FUN_0c23d610(0x200cbc70);
  auStack_160[0] = 0x130111;
  uStack_158 = 8;
  iVar2 = func_0x0c23864c(0x200cbc70);
  if (iVar1 < 0) {
    if (iVar1 != -0x10) goto LAB_0c23d7a2;
    uVar3 = 1;
  }
  else {
    if (iVar2 != 0) {
      uStack_158 = 4;
      uStack_150 = *(undefined4 *)(iVar2 + 0x38);
      func_0x0c06b0e8(6,0x2c6a7949,0x2c6a544b,0x2c6a8425,uStack_150);
      goto LAB_0c23d78a;
    }
LAB_0c23d7a2:
    uVar3 = 3;
  }
  uStack_150 = CONCAT31(uStack_150._1_3_,uVar3);
LAB_0c23d78a:
  func_0x0c44f53e(auStack_160);
  return;
}


