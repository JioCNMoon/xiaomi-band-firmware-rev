//  @ 0xc224f7c  (thumb)

void FUN_0c224f7c(ushort *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  uVar6 = 0;
  auStack_178[0] = 0x41e02;
  uStack_170 = 10;
  uVar7 = (uint)*param_1;
  uStack_184 = 0x81;
  iStack_180 = 0;
  uStack_17c = 0;
  if (uVar7 == 0) {
    uVar5 = 0x2c69d6c1;
LAB_0c224fb0:
    func_0x0c06b0e8(3,uVar5,0x2c69c996,0x2c69e1eb);
  }
  else {
    uVar2 = func_0x0c1d7f7a(0x200a4034);
    if (uVar7 == uVar2) {
      do {
        iVar8 = uVar6 * 0x10;
        iVar3 = (**(code **)(iRam200a1de8 + 0xc))(*(undefined4 *)(*(int *)(param_1 + 2) + iVar8));
        if (iVar3 == 0) {
          func_0x0c06b0e8(3,0x2c69d719,0x2c69c996,0x2c69e1eb,
                          *(undefined4 *)(*(int *)(param_1 + 2) + iVar8));
          goto LAB_0c224fd2;
        }
        iVar4 = func_0x0c1d7e94(&uStack_184);
        if (iVar4 == 0) {
          uVar5 = 0x2c69ca09;
          goto LAB_0c224fb0;
        }
        func_0x0c0675c0(iVar4,*(undefined4 *)(iVar3 + 8),0x80);
        bVar1 = *(byte *)(*(int *)(param_1 + 2) + iVar8 + 8);
        if (bVar1 != 0) {
          bVar1 = *(byte *)(*(int *)(param_1 + 2) + iVar8 + 9);
        }
        *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe | bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          uVar5 = 0x2c6a9baa;
        }
        else {
          uVar5 = 0x2c6a7faa;
        }
        func_0x0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e1eb,iVar4,uVar5);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *param_1);
      iVar3 = exponentialIn(&uStack_184);
      if (iVar3 != 0) {
        uRam200cb420 = 1;
        func_0x0c44f53e(auStack_178);
        func_0x0c1d84c4(0x200a4034);
        while (iStack_180 != 0) {
          func_0x0c1d7f1e(&uStack_184,0x200a4034,iStack_180,0);
        }
        func_0x0c1d84c4(&uStack_184);
        FUN_0c2246d4();
        func_0x0c3b466c(0x10000,0,1);
        return;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c69d6dc,0x2c69c996,0x2c69e1eb,uVar7,uVar2);
    }
  }
LAB_0c224fd2:
  uStack_170 = CONCAT11(uStack_170._1_1_,3);
  func_0x0c44f53e(auStack_178);
  func_0x0c1d84c4(&uStack_184);
  return;
}


