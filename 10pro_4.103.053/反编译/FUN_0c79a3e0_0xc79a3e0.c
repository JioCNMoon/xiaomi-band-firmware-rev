// FUN_0c79a3e0 @ 0xc79a3e0  (thumb)

void FUN_0c79a3e0(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  iVar7 = 0x2cde25a8;
  uVar9 = *param_1;
  uVar6 = 0x12;
  uVar5 = 0x39;
  do {
    if (uVar9 == 0) {
      return;
    }
    uVar2 = 0xffffffff;
    uVar4 = 0;
    uVar8 = 0xffffffff;
    do {
      uVar3 = *(uint *)((int)param_1 + uVar4 * 0x12 + 8) & 0xffff;
      if (uVar5 == uVar3) {
        uVar8 = uVar4;
      }
      if (uVar6 == uVar3) {
        uVar2 = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar9 != uVar4);
    if ((int)uVar8 < 0) {
      if (iVar7 == 0x2cde25ac) {
        return;
      }
      uVar1 = *(ushort *)(iVar7 + 4);
    }
    else {
      if ((int)uVar2 < 0) {
        *(uint *)((int)param_1 + uVar8 * 0x12 + 8) = uVar6;
        FUN_0ca4ef40(6,0,0x2cc97248,0x2cca1904,0x2cde2568,uVar5,uVar6);
      }
      else {
        if (*(char *)((int)param_1 + uVar2 * 0x12 + 0xd) == '\0') {
          *(undefined1 *)((int)param_1 + uVar2 * 0x12 + 0xd) =
               *(undefined1 *)((int)param_1 + uVar8 * 0x12 + 0xd);
        }
        uVar2 = uVar9 - 1;
        if (uVar8 < uVar2) {
          func_0x0c595c58(uVar8 * 0x12 + 8 + (int)param_1,uVar8 * 0x12 + 0x1a + (int)param_1,
                          (uVar9 - uVar8) * 0x12 + -0x12);
          uVar2 = *param_1 - 1;
        }
        *param_1 = uVar2;
        FUN_0ca4ef40(6,0,0x2cc9720c,0x2cca1904,0x2cde2568,uVar5,uVar6);
      }
      if (iVar7 == 0x2cde25ac) {
        return;
      }
      uVar1 = *(ushort *)(iVar7 + 4);
      uVar9 = *param_1;
    }
    iVar7 = iVar7 + 4;
    uVar5 = (uint)uVar1;
    uVar6 = 0x16;
  } while( true );
}


