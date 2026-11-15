//  @ 0xc2d68b4  (thumb)

void FUN_0c2d68b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  short *psVar6;
  bool bVar7;
  bool bVar8;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  short sStack_3e;
  undefined1 uStack_3c;
  uint *puStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  bVar4 = bRam200d069d + 1;
  bRam200d069d = bVar4;
  iVar1 = func_0x0c2e6b90();
  if (iVar1 == 1) {
    if (cRam200d05d0 == '\0') {
      bVar8 = 2 < bVar4;
      bVar7 = bVar4 == 3;
LAB_0c2d68d8:
      if (!bVar8 || bVar7) {
        return;
      }
    }
  }
  else if (iVar1 == 2) {
    bVar8 = 1 < bVar4;
    bVar7 = bVar4 == 2;
    goto LAB_0c2d68d8;
  }
  bRam200d069d = 0;
  if (iRam200d0640 != 0) {
    func_0x0c1d8698();
    iRam200d0640 = 0;
  }
  psVar6 = *(short **)(param_1 + 0xc);
  func_0x0c4349c0(auStack_44,0,0x2c);
  sStack_3e = *psVar6;
  puVar5 = *(uint **)(psVar6 + 2);
  if (puVar5 == (uint *)0x0) {
LAB_0c2d6904:
    puStack_38 = (uint *)0x200a0204;
    uStack_3c = 6;
  }
  else {
    puStack_38 = puVar5;
    if (sStack_3e == 0xf) {
      uStack_40 = 3;
      uStack_3c = 6;
      func_0x0c06b0e8(7,0x2c6e2302,puVar5[4],puVar5[5]);
      uVar3 = *puVar5;
      uVar2 = 0x2c6e232e;
    }
    else {
      if (sStack_3e != 0x16) goto LAB_0c2d6904;
      if ((byte)*puVar5 == 0x67) {
        uStack_40 = 7;
      }
      else {
        uStack_40 = 0x14;
      }
      uStack_3c = 6;
      uVar3 = (uint)(byte)*puVar5;
      uVar2 = 0x2c6e2357;
    }
    func_0x0c06b0e8(7,uVar2,uVar3);
  }
  puStack_30 = &UNK_0c436481;
  puStack_24 = &UNK_0c4364bd;
  func_0x0c06b0e8(6,0x2c6e2381,*psVar6);
  func_0x0c3ca7b4(auStack_44);
  FUN_0c2d502c();
  func_0x0c06b0e8(6,0x2c6e23ab,0x2c683c3b,0x2c6e49bb,0);
  return;
}


