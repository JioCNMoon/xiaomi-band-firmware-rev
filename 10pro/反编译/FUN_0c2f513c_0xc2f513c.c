// FUN_0c2f513c @ 0xc2f513c  (thumb)

void FUN_0c2f513c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x2c);
  uVar1 = *(undefined2 *)(param_1 + 1);
  uVar3 = *param_1;
  uVar8 = *param_2;
  uVar11 = param_2[1];
  uVar10 = param_2[2];
  uVar9 = param_2[3];
  uVar7 = *param_3;
  uVar6 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *puVar2 = 0x15;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined2 *)(puVar2 + 8) = uVar1;
  *(undefined4 *)(puVar2 + 10) = uVar8;
  *(undefined4 *)(puVar2 + 0xe) = uVar11;
  *(undefined4 *)(puVar2 + 0x12) = uVar10;
  *(undefined4 *)(puVar2 + 0x16) = uVar9;
  *(undefined4 *)(puVar2 + 0x1a) = uVar7;
  *(undefined4 *)(puVar2 + 0x1e) = uVar6;
  *(undefined4 *)(puVar2 + 0x22) = uVar4;
  *(undefined4 *)(puVar2 + 0x26) = uVar5;
  FUN_0c2f2a00(&UNK_0c3b43d9);
  return;
}


