// list_data_click_cb @ 0xc13a2b0  (thumb)

int list_data_click_cb(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int extraout_r1;
  short *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)*param_1;
    puVar5 = (undefined4 *)param_1[1];
    puVar2 = puVar8;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar8;
      puVar2 = puRam200f4db8;
    }
    puRam200f4db8 = puVar2;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar5;
      puVar5 = puRam200f4dbc;
    }
    puRam200f4dbc = puVar5;
    *param_1 = 0;
    param_1[1] = 0;
    if (param_1[0x39] != 0) {
      *(undefined4 *)(param_1[0x39] + 0xe4) = 0;
      param_1[0x39] = 0;
    }
    if (param_1[0x10] != 0) {
      FUN_0c10ec54(param_1 + 0xc);
      param_1[0x10] = 0;
    }
    if (param_1[0x18] != 0) {
      FUN_0c10ec54(param_1 + 0x14);
      param_1[0x18] = 0;
    }
    FUN_0c13a750(param_1);
    FUN_0c14690c(param_1 + 0x42);
    lv_cache_create(param_1 + 0x3a);
    lv_cache_create(param_1 + 0x3e);
    iVar1 = aod_alarm_cb(param_1);
    return iVar1;
  }
  FUN_0c124180(0x2cb2ac9c,0x129);
  puVar2 = (undefined4 *)screen_init(0x188);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  *(undefined2 *)(puVar2 + 0x38) = 0x400;
  *(undefined1 *)(puVar2 + 10) = 1;
  FUN_0c12a25c(puVar2 + 0x42,0);
  cache_add_internal_no_lock(puVar2 + 0x3a);
  cache_add_internal_no_lock(puVar2 + 0x3e);
  puVar5 = puRam200f4db8;
  *puVar2 = 0;
  puVar2[1] = puRam200f4dbc;
  puVar8 = puVar2;
  if (puVar5 != (undefined4 *)0x0) {
    *puRam200f4dbc = puVar2;
    puVar8 = puRam200f4db8;
  }
  puRam200f4db8 = puVar8;
  puRam200f4dbc = puVar2;
  puVar2[0x39] = extraout_r1;
  *(undefined2 *)((int)puVar2 + 0x29) = 0x101;
  *(undefined1 *)((int)puVar2 + 0x2b) = 4;
  *(undefined4 **)(extraout_r1 + 0xe4) = puVar2;
  FUN_0c130ab8(puVar2 + 0x1c,0x7f,0x6c);
  puVar2[0x37] = *(undefined4 *)(extraout_r1 + 0xdc);
  iVar1 = FUN_0c13a5b4(puVar2,uRam000000ef,*(undefined2 *)(extraout_r1 + 0xe0));
  if (iVar1 < 0) goto LAB_0c13a406;
  iVar1 = FUN_0c13aad0(puVar2,0);
  if (iVar1 < 0) {
LAB_0c13a400:
    FUN_0c13a750(puVar2);
LAB_0c13a406:
    list_data_click_cb(puVar2);
    return iVar1;
  }
  if (puVar2[0x18] == 0) {
    FUN_0c124180(0x2cb2ac9c,0xfa);
  }
  else {
    iVar1 = FUN_0c13aa0c(puVar2,0);
    if (iVar1 < 0) goto LAB_0c13a400;
    if (puVar2[0x10] != 0) {
      *param_1 = puVar2;
      return 0;
    }
  }
  FUN_0c124180(0x2cb2ac9c,0x10b);
  if (cRam00000037 != -1) {
    cRam00000037 = cRam00000037 + '\x01';
    return 0xf;
  }
  iVar1 = FUN_0c124180(0x2cb2ac9c,0x175,0);
  bVar6 = *(char *)(iVar1 + 0x28) - 1;
  if (bVar6 < 0xfe) {
    *(byte *)(iVar1 + 0x28) = bVar6;
    if (bVar6 != 0) {
      return iVar1;
    }
    iVar1 = apply_touchpad_gesture();
    return iVar1;
  }
  iVar1 = FUN_0c124180(0x2cb2ac9c,0x18a,0);
  uVar9 = (uint)*(byte *)(iVar1 + 0x28);
  if (uVar9 == 0) {
    FUN_0c141b40();
    if (*(char *)(iVar1 + 0x2b) != '\x03') {
      if (*(char *)(iVar1 + 0x2b) != '\x02') {
LAB_0c13a4dc:
        list_data_click_cb(iVar1);
        truncated();
        return 0;
      }
      if (*(char *)(iVar1 + 0x29) == '\x01') {
        piVar3 = *(int **)(iVar1 + 0x180);
        if (piVar3 != (int *)0x0) {
          piVar10 = (int *)*piVar3;
          GDi(piVar3 + -0x5f);
          while (piVar10 != (int *)0x0) {
            iVar11 = *piVar10;
            GDi(piVar10 + -0x5f);
            piVar10 = (int *)iVar11;
          }
        }
        *(undefined1 *)(iVar1 + 0x17c) = 0;
        goto LAB_0c13a4dc;
      }
      goto LAB_0c13a4fe;
    }
  }
  else {
    FUN_0c124180(0x2cb2acc0,0x3c,0);
  }
  FUN_0c124180(0x2cb2acc0,0x44,uVar9);
LAB_0c13a4fe:
  uVar12 = FUN_0c124180(0x2cb2acc0,0x4e);
  psVar4 = (short *)((ulonglong)uVar12 >> 0x20);
  if (*psVar4 == 1) {
    if (uVar9 < 4) {
      return -0x16;
    }
    iVar11 = *(int *)((int)uVar12 + 4);
    FUN_0c141b40();
    iVar1 = format_time(iVar11,psVar4);
    if (iVar1 == 0) {
      truncated();
      *(undefined4 *)(iVar11 + 0xdc) = 0xffffffff;
      if ((char)psVar4[1] == '\0') {
        iVar1 = 3;
        uVar7 = 2;
      }
      else {
        iVar1 = 2;
        uVar7 = 1;
      }
      *(undefined1 *)(iVar11 + 0x2a) = uVar7;
      FUN_0c130ab8(iVar11 + 0x70,iVar1 + (int)psVar4,0x6c);
      *(undefined1 *)(iVar11 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    FUN_0c124180(0x2cb2ace8,0x3a,0);
  }
  truncated();
  return -0x62;
}


