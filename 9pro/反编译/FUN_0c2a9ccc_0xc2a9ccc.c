//  @ 0xc2a9ccc  (thumb)

void FUN_0c2a9ccc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2c6923b3;
    uVar3 = 0x2c6d1289;
  }
  else {
    iRam200cf224 = func_0x0c071170(0x18);
    if (iRam200cf224 != 0) {
      func_0x0c06b0e8(6,0x2c6d12dd,0x2c6d12ce,0x2c6d206c);
      func_0x0c066740(iRam200cf224,0x18);
      if (iRam200cf140 == 0) {
        uVar3 = 0x2c6cfd48;
      }
      else if (iRam200cf140 == 1) {
        uVar3 = 0x2c6cfd55;
      }
      else if (iRam200cf140 == 2) {
        uVar3 = 0x2c6cfd68;
      }
      else {
        uVar3 = 0x2c6cfd79;
      }
      uVar3 = func_0x0c0645e0(uVar3);
      iVar1 = iRam200cf224;
      uVar3 = func_0x0c1f5500(param_1,uVar3,1,&UNK_0c329135,2);
      *(undefined4 *)(iVar1 + 4) = uVar3;
      iVar1 = iRam200cf224;
      uVar3 = func_0x0c3be7dc(param_1);
      iVar2 = iRam200cf224;
      *(undefined4 *)(iVar1 + 8) = uVar3;
      func_0x0c3c3b88(*(undefined4 *)(iVar2 + 8),0x2c6d12f6);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf224 + 8),1,0x10,0x8c);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf224 + 8),&UNK_0c329135,7,0);
      iVar1 = iRam200cf224;
      uVar3 = func_0x0c3be7dc(param_1);
      iVar2 = iRam200cf224;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      func_0x0c3c3b88(*(undefined4 *)(iVar2 + 0xc),0x2c6d1316);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf224 + 0xc),3,0xfffffff0,0x8c);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf224 + 0xc),&UNK_0c329135,7,1);
      iVar1 = iRam200cf224;
      uVar3 = func_0x0c1debbc(param_1);
      iVar2 = iRam200cf224;
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x10),0x80);
      func_0x0c1e44d8(*(undefined4 *)(iRam200cf224 + 0x10),3);
      uVar4 = *(undefined4 *)(iRam200cf224 + 0x10);
      uVar3 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar4,uVar3,0);
      func_0x0c1c308a(*(undefined4 *)(iRam200cf224 + 0x10),2,0);
      uVar4 = *(undefined4 *)(iRam200cf224 + 0x10);
      uVar3 = func_0x0c0645e0(0x2c6d1339);
      func_0x0c1e3e08(uVar4,uVar3);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf224 + 0x10),*(undefined4 *)(iRam200cf224 + 8),0xe,0,
                      0x12);
      iVar1 = iRam200cf224;
      uVar3 = func_0x0c1debbc(param_1);
      iVar2 = iRam200cf224;
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x14),0x80);
      func_0x0c1e44d8(*(undefined4 *)(iRam200cf224 + 0x14),3);
      uVar4 = *(undefined4 *)(iRam200cf224 + 0x14);
      uVar3 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar4,uVar3,0);
      func_0x0c1c308a(*(undefined4 *)(iRam200cf224 + 0x10),2,0);
      uVar4 = *(undefined4 *)(iRam200cf224 + 0x14);
      uVar3 = func_0x0c0645e0(0x2c6d134d);
      func_0x0c1e3e08(uVar4,uVar3);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf224 + 0x14),*(undefined4 *)(iRam200cf224 + 0xc),0xe,0
                      ,0x12);
      return;
    }
    uVar4 = 0x2c6d0c4f;
    uVar3 = 0x2c69cc2c;
    iRam200cf224 = 0;
  }
  func_0x0c06b0e8(3,uVar3,uVar4,0x2c6d206c);
  return;
}


