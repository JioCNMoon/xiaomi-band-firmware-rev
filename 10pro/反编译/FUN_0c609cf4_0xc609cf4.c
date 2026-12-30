// FUN_0c609cf4 @ 0xc609cf4  (thumb)

uint FUN_0c609cf4(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == 2) {
    uVar1 = *param_4;
    if ((param_1 & 0xf) != 2) {
      if ((param_1 & 0xf) == 7) {
        if (*(ushort *)(uVar1 + 6) == 0) {
          iVar2 = 0x10;
        }
        else {
          iVar2 = (uint)*(ushort *)(uVar1 + 6) * 0x10 + 0x18;
        }
        return uVar1 + iVar2;
      }
      return 0;
    }
  }
  else {
    uVar1 = param_1 & 0x40;
    if (uVar1 != 0) {
      uVar1 = *param_4;
    }
  }
  return uVar1;
}


