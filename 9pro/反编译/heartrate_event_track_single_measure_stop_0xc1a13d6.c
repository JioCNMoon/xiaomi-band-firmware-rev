// heartrate_event_track_single_measure_stop @ 0xc1a13d6  (thumb)

void heartrate_event_track_single_measure_stop
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 auStack_c0 [3];
  undefined1 auStack_b4 [28];
  undefined4 uStack_98;
  undefined1 auStack_94 [128];
  
  func_0x0c18795c(param_1,0x2c676420,param_4,param_4,param_4);
  get_measure_flag(param_1);
  func_0x0c187a24(param_1,*(undefined4 *)(param_1 + 0x14));
  func_0x0c09996e(*(int *)(param_1 + 0x18) + 0x18);
  func_0x0c09996e(*(int *)(param_1 + 0x24) + 0x18);
  puVar1 = auStack_c0;
  puVar2 = (undefined4 *)0x2c63f2a0;
  do {
    puVar6 = puVar2;
    puVar5 = puVar1;
    uVar4 = puVar6[1];
    *puVar5 = *puVar6;
    puVar5[1] = uVar4;
    puVar1 = puVar5 + 2;
    puVar2 = puVar6 + 2;
  } while (puVar6 + 2 != (undefined4 *)0x2c63f2c0);
  uVar7 = *(undefined1 *)(puVar6 + 3);
  puVar5[2] = uRam2c63f2c0;
  *(undefined1 *)(puVar5 + 3) = uVar7;
  uStack_98 = 0;
  func_0x0c4349c0(auStack_94,0,0x7b);
  func_0x0c41d7c0(auStack_c0,&uStack_98);
  iVar3 = func_0x0c065a9c(&uStack_98,0,10);
  if (iVar3 == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = iVar3 == 1;
  }
  *(undefined1 *)(param_1 + 0x28) = uVar7;
  *(undefined1 *)(param_1 + 0x29) = 3;
  func_0x0c06b0e8(6,0x2c676b8a,0x2c676842);
  *(undefined1 *)(param_1 + 0x2b) = 1;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


