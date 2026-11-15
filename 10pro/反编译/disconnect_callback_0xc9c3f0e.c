// disconnect_callback @ 0xc9c3f0e  (FUN_0c3a2658)

void disconnect_callback(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  uRam2013fff4 = (uint)*(byte *)(param_4 + 0xe);
  uRam2013fff8 = (uint)*(byte *)(param_4 + 0xc);
  uRam2013ffec = (uint)*(byte *)(param_4 + 0xf);
  uRam2013fff0 = (uint)*(byte *)(param_4 + 0xd);
  if ((6 < uRam2013ffec) || (uRam2013fff8 == 0)) {
    uRam2013ffec = 6;
  }
  switch(*(ushort *)(param_2 + 0x18) & 0xfff8) {
  case 0x2208:
    uVar1 = uRam2013fff8;
    break;
  case 0x2210:
    uVar1 = uRam2013ffec;
    break;
  case 0x2218:
    uVar1 = uRam2013fff4;
    break;
  case 0x2220:
    uVar1 = uRam2013fff0;
    break;
  default:
    goto LAB_0c9c3fb6;
  }
  auStack_24._0_4_ = 0x10000;
  fStack_28 = 0.0;
  uStack_2c = 0;
  uVar3 = func_0x0c9c4eb8();
  auStack_24[1] = uVar3;
  iVar4 = func_0x0c9c1510((float)(longlong)(int)uVar1,0);
  fVar2 = (float)(longlong)(int)uVar1;
  if (iVar4 == 0) {
    auStack_24[2] = 0;
    fVar2 = fStack_28;
  }
  fStack_28 = fVar2;
  func_0x0c9c30a4(param_2,&uStack_2c,0);
  iVar4 = func_0x0c9b2f3c();
  if (iVar4 == 1) {
    func_0x0c9b3010(0x2ccb1cb0);
  }
LAB_0c9c3fb6:
  return;
}


