// FUN_0c0c688e @ 0xc0c688e  (thumb)

short FUN_0c0c688e(int param_1,uint *param_2)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = *param_2;
LAB_0c0c6898:
  uVar9 = uVar9 + 1;
LAB_0c0c689a:
  if (0xffff < uVar9) {
    uVar9 = 0;
    sVar2 = 0;
LAB_0c0c68a4:
    *param_2 = uVar9;
    return sVar2;
  }
  while (puVar3 = (ushort *)FUN_0c0c680a(uVar10,uVar9), puVar3 != (ushort *)0x0) {
    uVar7 = (puVar3[1] & 0xff) << 8 | (uint)(puVar3[1] >> 8);
    uVar1 = (ushort)((*puVar3 & 0xff) << 8) | *puVar3 >> 8;
    uVar12 = (uint)uVar1;
    uVar11 = uVar9 & 0xff;
    if ((uVar11 < uVar7 + uVar1) || (0xff < uVar9)) {
      uVar4 = (puVar3[3] & 0xff) << 8 | (uint)(puVar3[3] >> 8);
      if (uVar4 != 0) {
        if (uVar11 < uVar12) {
          iVar5 = 0;
          uVar11 = uVar12;
        }
        else {
          iVar5 = uVar11 - uVar12;
        }
        uVar9 = (uVar9 & 0xffffff00) + uVar11;
        iVar6 = iVar5 - uVar9;
        puVar8 = (undefined1 *)((int)puVar3 + uVar4 + iVar5 * 2 + 6);
        goto LAB_0c0c690c;
      }
      if (uVar9 == 0x100) {
        sVar2 = 0;
        uVar9 = 0;
        goto LAB_0c0c68a4;
      }
      break;
    }
    uVar9 = 0x100;
  }
  goto LAB_0c0c6916;
LAB_0c0c690c:
  if (uVar7 <= iVar6 + uVar9) goto code_r0x0c0c6912;
  if ((CONCAT11(*puVar8,puVar8[1]) != 0) &&
     (sVar2 = CONCAT11(*puVar8,puVar8[1]) + ((ushort)((puVar3[2] & 0xff) << 8) | puVar3[2] >> 8),
     sVar2 != 0)) goto LAB_0c0c68a4;
  uVar9 = uVar9 + 1;
  puVar8 = puVar8 + 2;
  goto LAB_0c0c690c;
code_r0x0c0c6912:
  if (uVar7 != 0) {
    uVar9 = uVar9 - 1;
  }
LAB_0c0c6916:
  if (uVar9 < 0x100) goto LAB_0c0c6898;
  uVar9 = (uVar9 & 0xffffff00) + 0x100;
  goto LAB_0c0c689a;
}


