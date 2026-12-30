// FUN_0c0683b0 @ 0xc0683b0  (thumb)

undefined4 FUN_0c0683b0(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  FUN_0c0669c8(param_1,0x2c5e4189,0x15);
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
  FUN_0c0669c8(param_1 + 0x15,0x20097cf4,0x20,0x80);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  *(undefined1 *)(param_1 + 0x34) = 0;
  FUN_0c0669c8(param_1 + 0x35,0x2c5e418f,0x15);
  FUN_0c068350(param_1 + 0x4a,0x33,0x2c657a18,0x2c5e4196,0x2c5e41aa,0x2c5e41a1);
  FUN_0c0669c8(param_1 + 0x7d,0x2c6a5185,0x15);
  return 0;
}


