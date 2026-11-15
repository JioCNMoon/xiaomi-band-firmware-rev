// event_track_scroll_show_create @ 0xc3f3ef4  (thumb)

undefined4 *
event_track_scroll_show_create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  
  func_0x0c06a09c(0x2c75c3e6,param_1);
  uVar6 = func_0x0c064b80();
  puVar1 = (undefined4 *)uVar6;
  *param_4 = (int)((ulonglong)uVar6 >> 0x20);
  param_4[1] = param_3;
  param_4[2] = unaff_r5;
  param_4[3] = unaff_r6;
  param_4[4] = &stack0xfffffff8;
  param_4 = param_4 + 5;
  puVar2 = (undefined4 *)func_0x0c4916d8(0x21c);
  *puVar2 = *puVar1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar1 + 1);
  puVar2[2] = puVar1[2];
  puVar2[3] = puVar1[3];
  puVar2[4] = puVar1[4];
  uVar4 = puVar1[5];
  puVar2[5] = uVar4;
  func_0x0c4349f0(puVar2 + 6,puVar1 + 6,0xc0,uVar4,param_4);
  func_0x0c4349f0(puVar2 + 0x36,puVar1 + 0x36,0x11c);
  puVar2[0x7d] = puVar1[0x7d];
  puVar2[0x7e] = puVar1[0x7e];
  func_0x0c375106(puVar2 + 0x7f,puVar1 + 0x7f);
  puVar2[0x82] = puVar1[0x82];
  uVar4 = puVar1[0x84];
  uVar3 = puVar1[0x85];
  uVar5 = puVar1[0x86];
  puVar2[0x83] = puVar1[0x83];
  puVar2[0x84] = uVar4;
  puVar2[0x85] = uVar3;
  puVar2[0x86] = uVar5;
  puVar2[0x7e] = 0;
  return puVar2;
}


