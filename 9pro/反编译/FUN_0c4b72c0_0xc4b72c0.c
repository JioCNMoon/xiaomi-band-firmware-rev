// FUN_0c4b72c0 @ 0xc4b72c0  (thumb)

ushort FUN_0c4b72c0(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 1 << (param_2 & 0xff);
  uVar4 = (param_1 << 1) >> 0x18;
  uVar3 = 0xf - param_2;
  uVar7 = param_2 + 8;
  iVar6 = iVar9 + -1;
  uVar1 = (ushort)(param_1 >> 0x10) & 0x8000;
  param_1 = param_1 & 0x7fffff;
  iVar8 = uVar4 - 0x7f;
  if (uVar4 == 0xff) {
    uVar2 = (ushort)((int)param_1 >> (uVar7 & 0xff)) | uVar1 | (ushort)(iVar6 << (uVar3 & 0xff));
  }
  else {
    iVar9 = iVar9 >> 1;
    iVar5 = iVar9 + -1;
    if (iVar5 < iVar8) {
      uVar2 = (ushort)(iVar6 << (uVar3 & 0xff));
    }
    else {
      iVar6 = 1 << (param_2 + 7 & 0xff);
      if (1 - iVar9 < iVar8) {
        uVar2 = (short)((int)(iVar6 + param_1) >> (uVar7 & 0xff)) +
                (short)(iVar5 + iVar8 << (uVar3 & 0xff));
      }
      else {
        if (iVar8 <= (int)-(uVar3 + iVar5)) {
          return uVar1;
        }
        uVar2 = (ushort)(iVar6 + ((int)(param_1 | 0x800000) >> ((1 - iVar5) - iVar8 & 0xffU)) >>
                        (uVar7 & 0xff));
      }
    }
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


