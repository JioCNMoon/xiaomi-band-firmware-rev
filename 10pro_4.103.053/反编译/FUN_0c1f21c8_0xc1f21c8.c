// FUN_0c1f21c8 @ 0xc1f21c8  (thumb)

void FUN_0c1f21c8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [260];
  
  iVar2 = FUN_0c54c1bc(*param_2,auStack_198,auStack_118,0xff);
  if (iVar2 < 0) {
    FUN_0ca4ef40(4,0,0x2cbd326c,*param_2);
    *param_2 = 0xffffffff;
    return;
  }
  if (cRam200feb6c == '\0') {
    FUN_0c1f1fbc(param_1,param_3);
    return;
  }
  pbVar3 = (byte *)*param_3;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  if (pbVar3 == (byte *)0x0) {
    uVar4 = 0x811c9dc5;
  }
  else {
    uVar4 = 0x811c9dc5;
    bVar1 = *pbVar3;
    while (bVar1 != 0) {
      pbVar3 = pbVar3 + 1;
      uVar4 = (uVar4 ^ bVar1) * 0x1000193;
      bVar1 = *pbVar3;
    }
  }
  FUN_0ca46938(&uStack_1a8,0x10,0x2cbd31dc,uVar4);
  FUN_0ca4ef40(6,0,0x2cbd32b4,&uStack_1a8);
  return;
}


