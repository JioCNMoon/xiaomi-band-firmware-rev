// sort_apps @ 0xc117664  (thumb)

undefined1 sort_apps(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  byte bVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  
  bVar1 = *(byte *)(param_1 + 0x1f);
  bVar3 = *(byte *)(param_1 + 0x20);
  if (cRam200bcd56 == '\x01') {
    if (*(char *)(param_1 + 0x21) == '\0') {
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
    cRam200bcd56 = '\0';
  }
  if ((*(char *)(param_1 + 0x1c) == '\0') && (cRam200bc878 != '\x05')) {
    if ((((cRam200bc878 == '\x06') && (param_2 == 0)) && ((int)((uint)uRam200bc748 << 0x1f) < 0)) &&
       (*(char *)(param_1 + 0x22) == *(char *)(param_1 + 0x21))) {
      uRam200bc748 = uRam200bc748 & 0xfffe;
      FUN_0c1174d2(0x200bc840);
      func_0x0c4761d8(uRam200bc850);
    }
    uVar5 = 3;
  }
  else {
    if (param_2 != 0) {
      unsubscribe_home_list(param_1 + 4);
    }
    iVar11 = 1;
    puVar10 = *(undefined2 **)(param_1 + 4);
    while (puVar10 != (undefined2 *)0x0) {
      uVar2 = puVar10[1];
      if (uVar2 == 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0x21) == '\0') {
        return 0;
      }
      if (bVar3 < uVar2) {
        puVar7 = (undefined2 *)FUN_0c10e820(bVar3 + 0xc);
        if (puVar7 == (undefined2 *)0x0) {
          return 0xe0;
        }
        puVar7[1] = (ushort)bVar3;
        puVar7[2] = 5;
        if (bVar3 != 0) {
          func_0x0c4349f0((int)puVar7 + 0xd,(ushort)puVar10[2] + 8 + (int)puVar10,(uint)bVar3);
        }
        puVar10[1] = puVar10[1] - (ushort)bVar3;
        puVar10[2] = puVar10[2] + (ushort)bVar3;
        bVar4 = true;
        bVar8 = bVar3;
      }
      else {
        puVar6 = (undefined2 *)fetch_scene_list(param_1 + 4);
        iVar11 = 0;
        bVar4 = false;
        puVar7 = puVar10;
        puVar10 = puVar6;
        bVar8 = (byte)uVar2;
      }
      *puVar7 = 0x4000;
      puVar7[1] = puVar7[1] + 3;
      uVar9 = (uint)(ushort)(puVar7[2] - 3);
      puVar7[2] = puVar7[2] - 3;
      puVar7[3] = (short)iVar11;
      *(byte *)((int)puVar7 + uVar9 + 8) = bVar1 | (byte)(iVar11 << 4);
      *(byte *)((int)puVar7 + uVar9 + 10) = bVar8;
      *(undefined1 *)((int)puVar7 + uVar9 + 9) = 0;
      if (*(char *)(param_1 + 0x21) != -1) {
        *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
      }
      (**(code **)(iRam200bc91c + 0x18))(puVar7[1],(ushort)puVar7[2] + 8 + (int)puVar7);
      FUN_0c10e620(puVar7);
      if (*(char *)(param_1 + 0x21) == '\0') {
        get_widget_v3_group_list(0x200bc8c0,2);
      }
      if (!bVar4) {
        puVar10 = *(undefined2 **)(param_1 + 4);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


