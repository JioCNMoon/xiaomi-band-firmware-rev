// FUN_0c966798 @ 0xc966798  (thumb)

void FUN_0c966798(int param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  FUN_0c965c18();
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (uVar4 == 0) {
    uVar2 = 30000;
    uVar4 = 0;
  }
  else {
    uVar2 = ((uVar4 & 0xfffff) + (uVar4 >> 0x14)) % 0x19;
    uVar3 = uVar4 - uVar2;
    lVar1 = (ulonglong)uVar3 * 0xc28f5c29;
    uVar4 = (uint)(uVar4 < uVar2) * 0x3d70a3d7 + uVar3 * -0x70a3d70b +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar2 = (uint)lVar1 >> 2 | uVar4 * 0x40000000;
    uVar4 = uVar4 >> 2;
  }
  FUN_0ca6c144(0,param_1,0xc966055,param_1,uVar2,uVar4);
  return;
}


