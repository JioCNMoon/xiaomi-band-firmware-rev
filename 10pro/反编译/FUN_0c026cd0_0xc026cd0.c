// FUN_0c026cd0 @ 0xc026cd0  (thumb)

uint FUN_0c026cd0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r6;
  byte unaff_r7;
  ushort *unaff_r8;
  char in_ZR;
  char in_CY;
  
  if (in_CY == '\0') {
    do {
      unaff_r4 = unaff_r4 + 0x18 & 0xffff;
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = unaff_r6;
      }
      LUA_CPATH(unaff_r4,*unaff_r8);
    } while (unaff_r4 < unaff_r6);
    bVar1 = true;
    goto LAB_0c026cec;
  }
  if (in_ZR == '\0') {
LAB_0c026d3e:
    LUA_CPATH();
  }
  else {
    uVar2 = (param_4 & 0x1ff) - param_1;
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if ((int)param_3 <= (int)uVar2) {
      uVar2 = param_3;
    }
    if ((uVar2 & 0xffff) != (uint)*unaff_r8) goto LAB_0c026d3e;
  }
  bVar1 = false;
LAB_0c026cec:
  FUN_0c026a0c(1,0);
  if (bVar1) {
    FUN_0c0291f0(10);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}


