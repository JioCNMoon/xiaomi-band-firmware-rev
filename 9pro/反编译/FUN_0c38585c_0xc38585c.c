//  @ 0xc38585c  (thumb)

void FUN_0c38585c(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined1 auStack_28 [12];
  byte *pbStack_1c;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_28,param_2,uVar2);
  pbStack_1c = (byte *)0x0;
  pbStack_18 = (byte *)0x0;
  uStack_14 = 0;
  func_0x0c394774(auStack_28,&pbStack_1c);
  if (pbStack_18 != pbStack_1c) {
    if ((int)((uint)*pbStack_1c << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_1c + 8);
    }
    else {
      pbVar3 = pbStack_1c + 1;
    }
    sVar1 = func_0x0c38f1c4(param_1,pbVar3);
    func_0x0c1c2e8a(*(undefined4 *)(param_1 + 0x14),0x6e,(int)sVar1,0);
  }
  if (0xc < (uint)((int)pbStack_18 - (int)pbStack_1c)) {
    if ((int)((uint)pbStack_1c[0xc] << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_1c + 0x14);
    }
    else {
      pbVar3 = pbStack_1c + 0xd;
    }
    sVar1 = func_0x0c38f1c4(param_1,pbVar3);
    func_0x0c1c2e8a(*(undefined4 *)(param_1 + 0x14),0x6f,(int)sVar1,0);
  }
  func_0x0c1812d2(&pbStack_1c);
  func_0x0c0761d8(auStack_28);
  return;
}


