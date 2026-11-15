//  @ 0xc25c94c  (thumb)

void FUN_0c25c94c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 uStack_11;
  
  pbVar4 = *(byte **)(param_1 + 0x18);
  uVar2 = (uint)pbVar4[0xb];
  uVar3 = (uint)*pbVar4;
  func_0x0c06b0e8(6,0x2c6b1f12,0x2c6655dc,0x2c6b3c30,uVar3,uVar2);
  if (((*pbVar4 == 9) && (pbVar4[0xb] == 0)) && (pbVar4[6] != 0)) {
    if (bRam200cd6e9 - 7 < 2) {
      func_0x0c06b0e8(4,0x2c6b1f50,0x2c6655dc,0x2c6b3c30,uVar3,uVar2);
    }
    else {
      uVar3 = (uint)pbVar4[7];
      func_0x0c06b0e8(6,0x2c6b1f99,0x2c6655dc,0x2c6b3c30,uVar3,uVar2);
      if (pbVar4[7] == 3) {
        func_0x0c06b0e8(6,0x2c6aeb25,0x2c6655dc,0x2c6b3ba7,uVar3,uVar2);
        FUN_0c2513fc(0x200cd4f4,50000,&UNK_0c2d9035);
      }
      else if (pbVar4[7] == 2) {
        if ((pbVar4[0xc] == 0) || (iVar1 = func_0x0c06674e(0x200cd12c,pbVar4 + 0xd,6), iVar1 == 0))
        {
          uStack_11 = 0;
          FUN_0c258f7c(6,&uStack_11);
          func_0x0c283d58(0);
        }
        else {
          func_0x0c06b0e8(4,0x2c6b1fb0,0x2c6655dc,0x2c6b3c30,pbVar4[0x12],pbVar4[0x11],pbVar4[0x10],
                          pbVar4[0xf],pbVar4[0xe],pbVar4[0xd]);
          func_0x0c06b0e8(4,0x2c6b1ffc,0x2c6655dc,0x2c6b3c30,uRam200cd131,uRam200cd130,uRam200cd12f,
                          uRam200cd12e,uRam200cd12d,uRam200cd12c);
        }
      }
    }
  }
  return;
}


