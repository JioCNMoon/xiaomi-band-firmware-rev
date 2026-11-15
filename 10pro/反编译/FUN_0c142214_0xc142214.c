// FUN_0c142214 @ 0xc142214  (FUN_0c3a2658)

void FUN_0c142214(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = func_0x0c0ee538();
  uVar5 = func_0x0c67e7f8(0xffffd8f0,4999,uVar2,0);
  uVar6 = func_0x0c0ee490();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
    bVar4 = (byte)uVar2;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (uVar3 == 0 && (uRam200f58a4 <= (uint)uVar6) <= uVar3) {
    iRam200f58a8 = iRam200f58a8 + 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  uRam200f58a4 = (uint)uVar6;
  func_0x0c14a18c(param_1,&UNK_0c202215,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),&UNK_0c202215,
                  param_1);
  return;
}


