//  @ 0xc282a9c  (thumb)

void FUN_0c282a9c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [8];
  undefined1 uStack_ac;
  undefined4 uStack_9c;
  byte bStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  uVar1 = uRam200a9e0c;
  if ((param_1 != 0) &&
     (iVar5 = *(int *)(param_1 + 4), func_0x0c06b0e8(6,0x2c6c0c99,0x2c6c0c82,0x2c6c3b4b),
     uVar1 = uRam200a9e0c, iVar5 == 0x2c63c570)) {
    iVar5 = *(int *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(iVar5 + 8);
    uVar4 = *(uint *)(iVar5 + 0xc);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    uVar6 = uVar4;
    func_0x0c06b0e8(6,0x2c6c0cd2,0x2c6c0cbc,0x2c6c3b4b,uVar4,uVar3,uVar2);
    uVar1 = uVar4;
    if ((-1 < (int)(uVar4 | uRam200a9e0c)) && (uVar1 = uRam200a9e0c, uVar4 != uRam200a9e0c)) {
      if (uVar4 == 0) {
        uVar1 = uVar4;
        if (cRam200ce0d9 == '\0') {
          func_0x0c06b0e8(6,0x2c6c0d08,0x2c6be9ee,0x2c6c3b3a,uVar6,uVar3,uVar2);
          func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3b3a,cRam200bd3aa);
          if (cRam200bd3aa == '\0') {
            func_0x0c4349c0(auStack_b4,0,0x9c);
            uStack_b8 = 0x220009;
            uStack_ac = 3;
            bStack_93 = bStack_93 | 0x82;
            uStack_9c = 0xffffffff;
            puStack_90 = &UNK_0c302ba9;
            puStack_8c = &UNK_0c301a59;
            func_0x0c3e39b4(&uStack_b8);
          }
        }
      }
      else {
        uVar1 = uVar4;
        if ((uVar4 == 1) && (cRam200ce0d9 != '\0')) {
          func_0x0c3e39a8(0x220009);
        }
      }
    }
  }
  uRam200a9e0c = uVar1;
  return;
}


