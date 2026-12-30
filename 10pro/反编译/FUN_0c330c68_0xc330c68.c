// FUN_0c330c68 @ 0xc330c68  (thumb)

undefined4 FUN_0c330c68(undefined4 param_1,byte *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  uint unaff_r8;
  uint uVar4;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar3 = 3;
    unaff_r8 = param_4 - unaff_r8;
  }
  else {
    iVar3 = 2;
  }
  if (in_r12 != 1) {
    pbVar1 = param_2;
    uVar4 = unaff_r8;
    if (unaff_r8 < 0x1000000) {
      if (param_3 <= param_2) {
        return 0;
      }
      pbVar1 = param_2 + 1;
      uVar4 = unaff_r8 << 8;
      unaff_r4 = (uint)*param_2 | unaff_r4 << 8;
    }
    unaff_r8 = (uint)*(ushort *)(unaff_r5 + iVar3 * 2) * (uVar4 >> 0xb);
    if (unaff_r8 < unaff_r4 || unaff_r8 - unaff_r4 == 0) {
      unaff_r4 = unaff_r4 - unaff_r8;
      iVar3 = iVar3 + 4;
      unaff_r8 = uVar4 - unaff_r8;
    }
    else {
      iVar3 = iVar3 + 2;
    }
    param_2 = pbVar1;
    if (in_r12 != 2) {
      pbVar2 = pbVar1;
      uVar4 = unaff_r8;
      if (unaff_r8 < 0x1000000) {
        if (param_3 <= pbVar1) {
          return 0;
        }
        pbVar2 = pbVar1 + 1;
        uVar4 = unaff_r8 << 8;
        unaff_r4 = (uint)*pbVar1 | unaff_r4 << 8;
      }
      unaff_r8 = (uint)*(ushort *)(unaff_r5 + iVar3 * 2) * (uVar4 >> 0xb);
      if (unaff_r8 < unaff_r4 || unaff_r8 - unaff_r4 == 0) {
        unaff_r4 = unaff_r4 - unaff_r8;
        iVar3 = iVar3 + 8;
        unaff_r8 = uVar4 - unaff_r8;
      }
      else {
        iVar3 = iVar3 + 4;
      }
      param_2 = pbVar2;
      if (in_r12 != 3) {
        if (unaff_r8 < 0x1000000) {
          if (param_3 <= pbVar2) {
            return 0;
          }
          param_2 = pbVar2 + 1;
          unaff_r8 = unaff_r8 << 8;
          unaff_r4 = (uint)*pbVar2 | unaff_r4 << 8;
        }
        uVar4 = (uint)*(ushort *)(unaff_r5 + iVar3 * 2) * (unaff_r8 >> 0xb);
        if (uVar4 < unaff_r4 || uVar4 - unaff_r4 == 0) {
          unaff_r4 = unaff_r4 - uVar4;
          iVar3 = iVar3 * 2 + 0x20;
          unaff_r8 = unaff_r8 - uVar4;
        }
        else {
          iVar3 = iVar3 * 2 + 0x10;
          unaff_r8 = uVar4;
        }
        if (in_r12 != 4) {
          pbVar1 = param_2;
          uVar4 = unaff_r8;
          if (unaff_r8 < 0x1000000) {
            if (param_3 <= param_2) {
              return 0;
            }
            pbVar1 = param_2 + 1;
            uVar4 = unaff_r8 << 8;
            unaff_r4 = (uint)*param_2 | unaff_r4 << 8;
          }
          unaff_r8 = (uint)*(ushort *)(unaff_r5 + iVar3) * (uVar4 >> 0xb);
          param_2 = pbVar1;
          if (unaff_r8 <= unaff_r4) {
            unaff_r8 = uVar4 - unaff_r8;
          }
        }
      }
    }
  }
  if (unaff_r8 < 0x1000000) {
    if (param_3 <= param_2) {
      param_1 = 0;
    }
    return param_1;
  }
  return param_1;
}


