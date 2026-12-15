// FUN_0ca67f60 @ 0xca67f60  (thumb)

undefined4 FUN_0ca67f60(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar5;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getCurrentExceptionNumber();
      uVar2 = uVar2 & 0x1f;
    }
    if (uVar2 == 0) {
      if (param_3 == 0 && param_4 == 0) {
        return 0xffffffea;
      }
      bVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar5 = iRam200b8060 + 0x58;
      FUN_0ca6bff0(iVar5);
      uVar4 = FUN_0ca67ca8(param_1);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar3);
      }
      FUN_0ca6c034(iVar5);
      return uVar4;
    }
  }
  FUN_0ca3dfe4(0x2ccff39c,0x4d,0);
  return 0xffffffea;
}


