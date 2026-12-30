// FUN_0c044bfc @ 0xc044bfc  (thumb)

undefined4 FUN_0c044bfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c5da11d,0x406,0,param_4,param_4);
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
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
    iVar2 = FUN_0c06f8d4(iVar2 + 0xc,*(undefined4 *)(iVar2 + 0x18));
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    if (iVar2 == 0x1c) {
      return 0;
    }
  }
  return 0xfffffff4;
}


