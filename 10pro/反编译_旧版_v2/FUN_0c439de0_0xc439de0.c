// FUN_0c439de0 @ 0xc439de0  (FUN_0c3a2658)

bool FUN_0c439de0(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  func_0x0c4c8980(auStack_48,0,0x2c);
  iStack_34 = param_1 - 0x76c;
  uStack_40 = 0xc;
  iStack_3c = 1;
  iStack_38 = param_2 - 1;
  func_0x0c134b24(auStack_48);
  iVar1 = iStack_30;
  if (param_2 < 0xc) {
    if ((1 << (param_2 & 0xff) & 0xa50U) != 0) {
      iVar2 = 0x1e;
      goto LAB_0c439e3a;
    }
    if (param_2 == 2) {
      if (((param_1 & 3) == 0) &&
         (0x28f5c28 < (param_1 * -0x3d70a3d7 + 0x51eb850 >> 2 | param_1 * 0x40000000))) {
        iVar2 = 0x1d;
      }
      else if ((param_1 * -0x3d70a3d7 + 0x51eb850 >> 4 | param_1 * -0x70000000) < 0xa3d70b) {
        iVar2 = 0x1d;
      }
      else {
        iVar2 = 0x1c;
      }
      goto LAB_0c439e3a;
    }
  }
  iVar2 = 0x1f;
LAB_0c439e3a:
  iStack_3c = iVar2;
  func_0x0c134b24(auStack_48);
  return 0x1b < (iVar2 - (7 - iVar1)) - (iStack_30 + 1);
}


