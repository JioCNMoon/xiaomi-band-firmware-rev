// FUN_0c4c8320 @ 0xc4c8320  (thumb)

void FUN_0c4c8320(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    FUN_0c0ec354(param_1[1]);
    piVar7 = (int *)((int *)param_1[3])[1];
    if ((int *)param_1[3] != piVar7) {
      iVar4 = *piVar7;
      *(int *)piVar7[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
      activity_widget_create(param_1[1]);
      uVar5 = (uint)*(byte *)(piVar7 + 2);
      if ((uVar5 < 2) || (uVar5 == 4)) {
        uVar6 = 0xffc;
      }
      else {
        uVar6 = 0xffa;
        if (1 < uVar5 - 2) {
          uVar6 = 0x1000;
        }
      }
      uVar5 = piVar7[7] + piVar7[4] + 4 + piVar7[6];
      uVar8 = uVar5 / uVar6;
      if (uVar5 != uVar6 * uVar8) {
        uVar8 = uVar8 + 1;
      }
      puVar1 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      puVar3 = puVar1;
      if (puVar1 == puRam200ee41c) {
        puVar3 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
        FUN_0c0e0aa0(puVar1);
      }
      *(undefined2 *)((int)puVar3 + 0xe) = 1;
      puVar3[5] = 0xffffffff;
      *(undefined2 *)(puVar3 + 4) = 1;
      puVar3[2] = param_1;
      puVar3[7] = piVar7;
      *(short *)(puVar3 + 3) = (short)uVar8;
      puRam200ee41c = puVar3;
      uVar2 = notification_reply_sms_data_init();
      puVar3[6] = uVar2;
      uVar5 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar5) {
        draw_alipay_select_list(0x2c7b0164,0x2c7b092c,piVar7[7],uVar8,puVar3);
      }
      if (puVar3[7] != 0) {
        FUN_0c4c80f4();
      }
      uVar2 = FUN_0c4c7f58();
      *puVar3 = 0xffffffff;
      puVar3[1] = uVar2;
      FUN_0c4c7f7c(puVar3);
      param_1[4] = (int)puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      FUN_0c0ec588((char)piVar7[2],piVar7[3],piVar7[4],puVar3[1],&UNK_0c548a79);
      return;
    }
    activity_widget_create(param_1[1]);
    FUN_0c4ce900(*(undefined2 *)(*param_1 + 0xe),0x2c7b0120);
  }
  uVar5 = FUN_0c4ca1c8(0x2c7affb0);
  if (uVar5 < 4) {
    return;
  }
  FUN_0c06aeb8(6,0x2c7b0130);
  return;
}


