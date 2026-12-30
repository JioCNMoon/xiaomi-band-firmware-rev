// FUN_0c070080 @ 0xc070080  (thumb)

void FUN_0c070080(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5d9eb1,0x153,0);
  }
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
  FUN_0c4b17f8(0);
  *(undefined2 *)(param_1 + 0x18) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


