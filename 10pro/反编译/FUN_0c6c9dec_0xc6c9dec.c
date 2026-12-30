// FUN_0c6c9dec @ 0xc6c9dec  (thumb)

undefined8 FUN_0c6c9dec(uint param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_38;
  int iStack_34;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_38 = param_1;
  iStack_34 = param_2;
  iVar2 = FUN_0c134990(&uStack_38);
  if (iVar2 == 0) {
    iVar2 = -1;
    iVar5 = -1;
  }
  else {
    start_btmsg_client(&uStack_2c,iVar2,0x24);
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd270f,iStack_1c + 1,uStack_20,iStack_24,iStack_28,uStack_2c);
    lVar1 = (longlong)iStack_24 * 0xe10 +
            ((longlong)(int)((ulonglong)((longlong)iStack_28 * 0x3c) >> 0x20) << 0x20 |
            (longlong)iStack_28 * 0x3c & 0xffffffffU);
    uVar3 = (uint)lVar1;
    uVar4 = uVar3 + uStack_2c;
    iVar2 = uStack_38 - uVar4;
    iVar5 = (iStack_34 -
            ((int)((ulonglong)lVar1 >> 0x20) +
            ((int)uStack_2c >> 0x1f) + (uint)CARRY4(uVar3,uStack_2c))) - (uint)(uStack_38 < uVar4);
  }
  return CONCAT44(iVar5,iVar2);
}


