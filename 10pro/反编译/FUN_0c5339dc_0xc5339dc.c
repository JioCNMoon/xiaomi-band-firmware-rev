// FUN_0c5339dc @ 0xc5339dc  (thumb)

void FUN_0c5339dc(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar1 = uRam20119848;
  *(undefined1 *)(param_1 + 0x50) = uRam2011985c;
  uVar5 = uRam2011986c;
  uVar4 = uRam20119868;
  uVar3 = uRam20119864;
  uVar2 = uRam20119860;
  *(undefined1 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0x60) = uVar5;
  uVar4 = uRam20119858;
  uVar3 = uRam20119854;
  uVar2 = uRam20119850;
  *(undefined4 *)(param_1 + 0x40) = uRam2011984c;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  uVar9 = 0;
  if (uRam20119870 != 0) {
LAB_0c533a22:
    do {
      if (*(int *)(param_1 + 100) == 0) break;
      iVar6 = 0;
      iVar10 = iRam20119874 + uVar9 * 0x10;
      puVar7 = *(undefined1 **)(param_1 + 0x68);
      iVar8 = uVar9 * 0x10;
      do {
        iVar6 = iVar6 + 1;
        if (*(int *)(puVar7 + 8) == *(int *)(iVar10 + 8)) {
          uVar9 = uVar9 + 1;
          *puVar7 = *(undefined1 *)(iRam20119874 + iVar8);
          *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(iVar10 + 4);
          *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
          if (uVar9 < uRam20119870) goto LAB_0c533a22;
          goto LAB_0c533a6a;
        }
        puVar7 = puVar7 + 0x10;
      } while (iVar6 != *(int *)(param_1 + 100));
      uVar9 = uVar9 + 1;
    } while (uVar9 < uRam20119870);
  }
LAB_0c533a6a:
  if (*(int *)(param_1 + 0x70) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x6c) = uRam20119878;
  *(undefined4 *)(param_1 + 0x70) = uRam2011987c;
  return;
}


