// FUN_0c146524 @ 0xc146524  (thumb)

void FUN_0c146524(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  bool bVar6;
  ulonglong uVar7;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority(0x80);
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority((uint)bVar4);
  }
  uRam200f6310 = param_1;
  uRam200f6314 = param_2;
  uVar7 = FUN_0c14a268(param_1,param_2,0,(uint)bVar4);
  uVar3 = (uint)(uVar7 >> 0x20);
  bVar4 = 0;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority(0x80);
  }
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    bVar6 = uRam200c89e8 <= (uint)uVar7;
    uVar1 = (ulonglong)uRam200c89e8;
    if (uVar3 == 0 && bVar6 <= uVar3) {
      uVar1 = uVar7;
    }
    uVar5 = (undefined4)uVar1;
    lVar2 = uVar1 + CONCAT44(param_2,param_1);
    FUN_0c0ee324((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar3 - !bVar6);
  }
  uRam200f6308 = uVar5;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority((uint)bVar4);
  }
  return;
}


