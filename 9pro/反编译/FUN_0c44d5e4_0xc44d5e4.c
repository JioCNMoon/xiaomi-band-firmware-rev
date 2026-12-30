// FUN_0c44d5e4 @ 0xc44d5e4  (thumb)

void FUN_0c44d5e4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined2 auStack_180 [2];
  undefined1 auStack_17c [8];
  int *piStack_174;
  int aiStack_170 [2];
  undefined2 auStack_168 [170];
  
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0x2e08;
  auStack_180[0] = 0x2e08;
  puVar1 = (undefined4 *)tv_nodata_create(param_1 + 0x13c,auStack_180);
  aiStack_170[0] = 0;
  aiStack_170[1] = 0;
  piVar2 = (int *)*puVar1;
  piStack_174 = aiStack_170;
  while (piVar4 = piStack_174, puVar1 + 1 != piVar2) {
    update_allday_label_tick_zero_hour(auStack_17c,&piStack_174,aiStack_170,piVar2 + 4,piVar2 + 4);
    piVar4 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar4;
        piVar4 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  while (piVar4 != aiStack_170) {
    (**(code **)(*(int *)piVar4[4] + 0x2c))((int *)piVar4[4],auStack_168);
    piVar2 = (int *)piVar4[1];
    piVar3 = piVar4;
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar4;
        piVar3 = piVar4;
      } while (bVar5);
    }
    else {
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
  }
  page_out_timer_cb(&piStack_174);
  return;
}


