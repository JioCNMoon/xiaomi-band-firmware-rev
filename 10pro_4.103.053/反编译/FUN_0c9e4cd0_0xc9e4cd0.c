// FUN_0c9e4cd0 @ 0xc9e4cd0  (thumb)

undefined4 FUN_0c9e4cd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  FUN_0c9e4c44(param_1 & 0xff,param_1,param_3,param_4,param_4);
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c9cbaf0(param_1 & 0xff,param_1,param_3,0x80);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return 0;
}


