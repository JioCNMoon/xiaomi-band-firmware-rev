//  @ 0xc23fff0  (thumb)

void FUN_0c23fff0(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 uStack_60;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  bVar2 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar2 == 7) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) * 0x1c + 0x200a4cd4);
    if (iVar1 == 0x20001) {
      func_0x0c4349c0(auStack_68,0,0x2c);
      uStack_60 = 8;
      iStack_64 = iVar1;
      func_0x0c3ca7b4(auStack_68);
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x16;
      uStack_30 = 0x200a0204;
      func_0x0c3cd6a8(auStack_3c);
      return;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = (undefined2)iVar1;
    uStack_36 = 0x16;
    func_0x0c3ca7b4(auStack_3c);
    return;
  }
  if (bVar2 != 0x2c) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = func_0x0c1bae32(uVar3,0);
  if (iVar1 < 0xf6) {
    uVar5 = 0xff;
  }
  else {
    if (iVar1 < 0x178) {
      fVar4 = (float)FixedToFP((int)(short)((short)iVar1 + -0xf5),0x20,0x20,1,0,0);
      fVar4 = (1.0 - fVar4 / 130.0) * 255.0;
      uVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
    }
    else {
      if (0x1e0 < iVar1) {
        uVar5 = 0;
        goto LAB_0c2400ae;
      }
      fVar4 = (0.5 - ((float)(longlong)(int)(short)((short)iVar1 + -0x177) * 0.5) / 105.0) * 255.0;
      uVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
    }
    uVar5 = uVar5 & 0xff;
  }
LAB_0c2400ae:
  func_0x0c1c2fca(uVar3,uVar5,0);
  return;
}


