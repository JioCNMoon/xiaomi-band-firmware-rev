// FUN_0c602e48 @ 0xc602e48  (thumb)

void FUN_0c602e48(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar5;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  
  while( true ) {
    if ((bool)in_CY && !(bool)in_ZR) {
      bVar1 = *(byte *)(in_r12 + param_4);
      if (unaff_r4 < bVar1) {
        unaff_r4 = (uint)bVar1;
        in_lr = param_4;
      }
      *(byte *)(unaff_r9 + param_3 + param_1) = bVar1;
    }
    if (((unaff_r5 != 0) || (param_4 == unaff_r8 * (param_4 / unaff_r8))) &&
       (param_3 = param_3 + 1 & 0xff, param_2 <= param_3)) {
      unaff_r5 = 1;
      param_3 = *(uint *)(unaff_r7 + 0x24);
    }
    param_4 = param_4 + 1;
    if (param_4 == unaff_r10) break;
    in_CY = param_3 <= param_2;
    in_ZR = param_2 == param_3;
  }
  puVar5 = *(undefined4 **)(unaff_r7 + 4);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 8);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x14);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
  puVar3 = *(undefined2 **)(unaff_r7 + 0x10);
  uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 0x18);
  *puVar3 = uVar2;
  puVar3[0x324] = uVar2;
  puVar3[0x648] = uVar2;
  *(char *)(puVar3 + 0x96c) = (char)param_3;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(uint *)(puVar3 + 0x98c) = unaff_r10;
  *(undefined4 *)(puVar3 + 0x322) = uVar4;
  *(undefined4 *)(puVar3 + 0x646) = uVar4;
  *(undefined4 *)(puVar3 + 0x96a) = uVar4;
  *(undefined1 *)(puVar3 + 0x98e) = 0xff;
  uStack00000008 = param_3;
  FUN_0c130d20(6,0x2cc03254,0x2cb3d264,0x2cd45994);
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    aod_alarm_cb(*(int *)(unaff_r7 + 0xc));
  }
  FUN_0c5fd878(*(int *)(unaff_r7 + 0x10) + 0x12d8,*puVar5,in_lr,unaff_r4);
  lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x30));
  return;
}


