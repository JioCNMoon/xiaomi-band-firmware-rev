// FUN_0c0b4c7c @ 0xc0b4c7c  (thumb)

undefined4 FUN_0c0b4c7c(undefined1 *param_1,uint param_2,uint *param_3,char *param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  
  uVar5 = 0;
  uVar7 = 0;
  uVar12 = 0;
  while (uVar12 < param_5) {
    bVar3 = false;
    uVar6 = uVar12;
    while (bVar2 = param_4[uVar6], uVar12 = param_5, bVar2 == 0x20) {
      uVar6 = uVar6 + 1;
      bVar3 = true;
      if (param_5 == uVar6) goto LAB_0c0b4caa;
    }
    if (param_5 == uVar6) break;
    bVar4 = bVar2;
    if ((param_5 - uVar6 != 1) && (bVar2 == 0xd)) {
      bVar4 = param_4[uVar6 + 1];
    }
    if (bVar4 != 10) {
      if ((bVar3) || ((int)((uint)bVar2 << 0x18) < 0)) {
        return 0xffffffd4;
      }
      if (bVar2 == 0x3d) {
        uVar5 = uVar5 + 1;
        if (2 < uVar5) {
          return 0xffffffd4;
        }
      }
      else {
        if (uVar5 != 0) {
          return 0xffffffd4;
        }
        iVar11 = FUN_0c09f422();
        if (iVar11 < 0) {
          return 0xffffffd4;
        }
      }
      uVar7 = uVar7 + 1;
    }
    uVar12 = uVar6 + 1;
  }
LAB_0c0b4caa:
  if (uVar7 != 0) {
    uVar5 = ((uVar7 >> 3) * 6 - uVar5) + ((uVar7 & 7) * 6 + 7 >> 3);
    if ((param_1 == (undefined1 *)0x0) || (param_2 < uVar5)) {
      *param_3 = uVar5;
      return 0xffffffd6;
    }
    uVar5 = 0;
    iVar11 = 0;
    uVar7 = 0;
    puVar8 = param_1;
    pcVar9 = param_4;
LAB_0c0b4d32:
    if (pcVar9 != param_4 + uVar12) {
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      uVar6 = (uint)(byte)(cVar1 - 10);
      pcVar9 = pcVar10;
      if ((0x16 < uVar6) || ((-0x40000a >> uVar6) << 0x1f < 0)) {
        uVar7 = uVar7 << 6;
        if (cVar1 == '=') {
          uVar5 = uVar5 + 1;
        }
        else {
          uVar6 = FUN_0c09f422();
          uVar7 = uVar7 | uVar6;
        }
        iVar11 = iVar11 + 1;
        if (iVar11 == 4) {
          *puVar8 = (char)(uVar7 >> 0x10);
          if (uVar5 < 2) {
            puVar8[1] = (char)(uVar7 >> 8);
            if (uVar5 == 0) {
              puVar8[2] = (char)uVar7;
              puVar8 = puVar8 + 3;
              iVar11 = 0;
              goto LAB_0c0b4d32;
            }
            uVar5 = 1;
            puVar8 = puVar8 + 2;
          }
          else {
            puVar8 = puVar8 + 1;
          }
          iVar11 = 0;
        }
      }
      goto LAB_0c0b4d32;
    }
    uVar7 = (int)puVar8 - (int)param_1;
  }
  *param_3 = uVar7;
  return 0;
}


