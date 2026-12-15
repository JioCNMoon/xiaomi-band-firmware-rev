// FUN_0cb33b64 @ 0xcb33b64  (thumb)

int FUN_0cb33b64(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int aiStack_60 [6];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  
  puVar12 = *(undefined4 **)(param_1 + 8);
  uStack_34 = *puVar12;
  pcVar10 = (code *)puVar12[1];
  *(undefined1 *)(param_1 + 0x55) = 1;
  *(undefined1 *)(param_1 + 0x56) = 0;
  uStack_3c = pcVar10;
  (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc));
  uVar5 = uStack_34;
  if (*(char *)(param_1 + 0x55) == '\0') {
    return 1;
  }
  iVar6 = (*(code *)puVar12[0xc])(uStack_34);
  *(int *)(param_1 + 0x4c) = iVar6;
  if (iVar6 == -1) goto LAB_0cb33c40;
  aiStack_60[0] = iVar6;
  (*pcVar10)(uVar5,2,0x2ce98f50,0x2cd1a018);
  iVar6 = (*(code *)puVar12[0x15])(uVar5,*(undefined4 *)(param_1 + 0x4c));
  uVar5 = uStack_34;
  if (iVar6 != 0) {
    aiStack_60[0] = *(int *)(param_1 + 0x4c);
    (*uStack_3c)(uStack_34,2,0x2ce98f50,0x2cd1a034);
    iStack_2c = iRam2ce98f64;
    puStack_30 = puRam2ce98f60;
    iVar6 = 0;
LAB_0cb33be8:
    uVar7 = (*(code *)puVar12[7])(uVar5);
    iStack_2c = uVar7 % 50000 + 10000;
    iVar8 = (*(code *)puVar12[0xf])(uVar5,*(undefined4 *)(param_1 + 0x4c),&puStack_30);
    if (iVar8 == 0) goto code_r0x0cb33c1a;
    aiStack_60[0] = *(int *)(param_1 + 0x4c);
    aiStack_60[1] = iStack_2c;
    uStack_34 = uVar5;
    (*uStack_3c)(uVar5,2,0x2ce98f50,0x2cd1a060);
    uStack_44 = *(int *)(param_1 + 0x14) + 0x12;
    iVar6 = -(*(int *)(param_1 + 0x14) + 0x19U & 0xfffffff8);
    puVar13 = (undefined1 *)((int)&uStack_48 + iVar6);
    *(undefined1 *)((int)&uStack_48 + iVar6 + 2) = 1;
    *(undefined1 *)((int)&uStack_48 + iVar6 + 3) = 0;
    *(undefined1 *)((int)&uStack_44 + iVar6) = 0;
    *(undefined1 *)((int)&uStack_44 + iVar6 + 1) = 1;
    *(undefined1 *)((int)&uStack_44 + iVar6 + 2) = 0;
    *(undefined1 *)((int)&uStack_44 + iVar6 + 3) = 0;
    *(undefined1 *)((int)&uStack_40 + iVar6) = 0;
    *(undefined1 *)((int)&uStack_40 + iVar6 + 1) = 0;
    *(undefined1 *)((int)&uStack_40 + iVar6 + 2) = 0;
    *(undefined1 *)((int)&uStack_40 + iVar6 + 3) = 0;
    uStack_48 = aiStack_60;
    FUN_0cb32ad8((int)&uStack_3c + iVar6,param_1 + 0x10);
    puVar13[*(int *)(param_1 + 0x14) + 0xe] = 0;
    puVar13[*(int *)(param_1 + 0x14) + 0xf] = 1;
    puVar13[*(int *)(param_1 + 0x14) + 0x10] = 0;
    puVar13[*(int *)(param_1 + 0x14) + 0x11] = 1;
    uVar5 = uStack_34;
    uStack_38 = 0;
    uStack_40 = param_1;
    for (uVar7 = 0; iVar8 = uStack_40, uVar7 < (uint)puVar12[9]; uVar7 = uVar7 + 1) {
      uVar9 = (*(code *)puVar12[7])(uVar5);
      uVar9 = uVar9 ^ uVar9 >> 0x10;
      *puVar13 = (char)(uVar9 >> 8);
      *(char *)((int)&uStack_48 + iVar6 + 1) = (char)uVar9;
      iVar15 = puVar12[8];
      iVar14 = iVar15 + uVar7 * 8;
      iStack_2c = uStack_44;
      puStack_30 = puVar13;
      iVar8 = (*(code *)puVar12[0x11])(uVar5,*(undefined4 *)(uStack_40 + 0x4c),iVar14,&puStack_30);
      if (iVar8 != 0) {
        uVar11 = *(undefined4 *)(uStack_40 + 0x4c);
        bVar4 = *(byte *)(iVar15 + uVar7 * 8);
        bVar1 = *(byte *)(iVar14 + 1);
        bVar2 = *(byte *)(iVar14 + 2);
        bVar3 = *(byte *)(iVar14 + 3);
        *(undefined4 *)((int)aiStack_60 + iVar6 + 0x14) = *(undefined4 *)(iVar14 + 4);
        *(uint *)((int)aiStack_60 + iVar6 + 0x10) = (uint)bVar3;
        *(uint *)((int)aiStack_60 + iVar6 + 0xc) = (uint)bVar2;
        *(uint *)((int)aiStack_60 + iVar6 + 8) = (uint)bVar1;
        *(uint *)((int)aiStack_60 + iVar6 + 4) = (uint)bVar4;
        *(undefined4 *)((int)aiStack_60 + iVar6) = uVar11;
        (*uStack_3c)(uVar5,2,0x2ce98f50,0x2cd1a084);
        uStack_38 = 1;
      }
    }
    uStack_34 = uVar5;
    if (uStack_38 != 0) {
      puStack_30 = (undefined1 *)0x0;
      iStack_2c = 0;
      (*(code *)puVar12[0x1e])(uVar5,&puStack_30);
      puStack_30 = puStack_30 + puVar12[0xb];
      FUN_0cb346f0(*(undefined4 *)(iVar8 + 0x50),&puStack_30);
      return uStack_38;
    }
    *(undefined1 *)(uStack_40 + 0x54) = 5;
    param_1 = uStack_40;
    goto LAB_0cb33c2c;
  }
  *(undefined1 *)(param_1 + 0x54) = 2;
  uStack_34 = uVar5;
LAB_0cb33c2c:
  FUN_0cb338b4(param_1);
  (*(code *)puVar12[0xe])(uStack_34,*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
LAB_0cb33c40:
  FUN_0cb326f2(puVar12,param_1 + 0x68);
  FUN_0cb326f2(puVar12,param_1 + 0x58);
  *(undefined1 *)(param_1 + 0x55) = 0;
  (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc),0);
  return 0;
code_r0x0cb33c1a:
  iVar6 = iVar6 + 1;
  if (iVar6 == 10) goto code_r0x0cb33c24;
  goto LAB_0cb33be8;
code_r0x0cb33c24:
  *(undefined1 *)(param_1 + 0x54) = 3;
  uStack_34 = uVar5;
  goto LAB_0cb33c2c;
}


