// FUN_0c141e54 @ 0xc141e54  (FUN_0c3a2658)

undefined4 FUN_0c141e54(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uVar3;
  
  if (((param_1 == 0) && (param_2 != (uint *)0x0)) && (param_2[2] < 1000000000)) {
    bVar2 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority(0x80);
    }
    func_0x0c142194(&uStack_28,param_2,param_2[2],0x80);
    iRam200f5870 = *param_2 - uStack_28;
    iRam200f5874 = (param_2[1] - iStack_24) - (uint)(*param_2 < uStack_28);
    iRam200f5878 = param_2[2] - iStack_20;
    if (iRam200f5878 < 0) {
      bVar4 = iRam200f5870 == 0;
      iRam200f5870 = iRam200f5870 + -1;
      iRam200f5878 = iRam200f5878 + 1000000000;
      iRam200f5874 = iRam200f5874 - (uint)bVar4;
    }
    if (iRam200f5874 < 0) {
      iRam200f5878 = 0;
      iRam200f5870 = 0;
      iRam200f5874 = 0;
    }
    func_0x0c141e18(0,param_2);
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority((uint)bVar2);
    }
    if (cRam200eef14 != '\0') {
      func_0x0c0ee87c(param_2);
    }
    return 0;
  }
  puVar1 = (undefined4 *)func_0x0c1245bc();
  *puVar1 = 0x16;
  return 0xffffffff;
}


