//  @ 0xc111748  (thumb)

undefined4 FUN_0c111748(uint param_1)

{
  undefined1 extraout_r1;
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  
  if (param_1 == (byte)uRam200bc502) {
    iVar3 = 0;
    uVar1 = uRam200bc502;
  }
  else if ((param_1 & 0xffff) == (uint)(byte)uRam200bc504) {
    iVar3 = 1;
    uVar1 = uRam200bc504;
  }
  else {
    if ((uint)(byte)uRam200bc506 != (param_1 & 0xffff)) goto LAB_0c111786;
    iVar3 = 2;
    uVar1 = uRam200bc506;
  }
  *(ushort *)(iVar3 * 2 + 0x200bc502) = uVar1 | 0x200;
LAB_0c111786:
  if ((cRam200bc4f8 == '\f') && (cRam200bc1f8 == '\t')) {
    iVar3 = list_get_view_type(param_1,0x30);
    if (iVar3 == 0) {
      uRam200bc4f9 = (char)param_1;
      iVar3 = list_get_view_type(param_1,5);
      if (iVar3 == 0) {
        uStack_120 = extraout_r1;
        uStack_11f = (char)param_1;
        uStack_11e = extraout_r1;
        FUN_0c10ee70(1,0,0x10,3,&uStack_120);
        return 0;
      }
      iVar2 = 0x200bc1f8;
      iVar3 = 0;
      do {
        if (((*(byte *)(iVar2 + 0x3a3) == param_1) && (*(char *)(iVar2 + 0x3a4) == '\x05')) &&
           (*(char *)(iVar2 + 0x3a2) == '\x05')) {
          func_0x0c47658c(*(undefined1 *)(iVar3 * 5 + 0x200bc598));
          return 0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 5;
      } while (iVar3 != 3);
    }
    else {
      FUN_0c10eda8(0x30,0x800);
    }
    iVar3 = list_get_view_type(param_1,0x41);
    if (iVar3 != 1) {
      func_0x0c4765ac();
      return 0;
    }
    FUN_0c10eda8(0x41,0x800);
    uStack_120 = 0;
  }
  else {
    uStack_120 = 3;
  }
  page_add(0x18,&uStack_120);
  return 0;
}


