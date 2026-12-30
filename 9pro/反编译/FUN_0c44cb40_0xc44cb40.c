// FUN_0c44cb40 @ 0xc44cb40  (thumb)

undefined1 * FUN_0c44cb40(int param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,param_1);
  if ((int)param_3 < 0) {
    FUN_0c068350(param_2,0x40,0x2c77f1f0,param_3 & 0x7fffffff);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x2c);
    if (param_3 < uVar7) goto LAB_0c44cb72;
    uVar3 = 0xcb8;
    while( true ) {
      param_3 = 0;
      uVar11 = FUN_0c064b8a(0x2c65dea0,uVar3,0,uVar7,param_4);
LAB_0c44cb72:
      puVar4 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
      if (param_3 == 0) {
        FUN_0c068350(param_2,0x40,0x2c65e12c);
        return param_2;
      }
      uVar7 = *(uint *)((int)uVar11 + 0x38);
      uVar9 = *(uint *)(uVar7 + param_3 * 4);
      if ((uVar9 & 1) == 0) break;
      uVar3 = 0xcc2;
    }
    if (uVar9 != 0) {
      if (-1 < *(char *)(uVar9 + 7)) {
        pbVar5 = (byte *)(uVar9 + 0xf);
        bVar6 = 0;
        while ((int)(pbVar5 + (-0xf - uVar9)) < (int)(*(uint *)(uVar9 + 4) & 0x7fffffff)) {
          pbVar5 = pbVar5 + 1;
          bVar6 = bVar6 | *pbVar5;
        }
        if (bVar6 < 0x80) {
          return (undefined1 *)(uVar9 + 0x10);
        }
      }
      puVar4 = param_2;
      for (iVar10 = 0; iVar10 < (int)(*(uint *)(uVar9 + 4) & 0x7fffffff); iVar10 = iVar10 + 1) {
        if (*(char *)(uVar9 + 7) < '\0') {
          uVar2 = *(ushort *)(uVar9 + 0x10 + iVar10 * 2);
        }
        else {
          uVar2 = (ushort)*(byte *)(uVar9 + 0x10 + iVar10);
        }
        if (0x39 < (int)puVar4 - (int)param_2) break;
        if (uVar2 < 0x80) {
          puVar8 = puVar4 + 1;
          *puVar4 = (char)uVar2;
        }
        else {
          iVar1 = app_watchface_take_snapshot(puVar4);
          puVar8 = puVar4 + iVar1;
        }
        puVar4 = puVar8;
      }
    }
    *puVar4 = 0;
  }
  return param_2;
}


