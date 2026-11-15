// update_allday_result_cont_root @ 0xc19d0f8  (thumb)

void update_allday_result_cont_root(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r7;
  int unaff_r11;
  bool bVar6;
  
  func_0x0c4349f0(unaff_r7 + 0xc0);
  FUN_0c187aaa(0x2c676420,*(undefined4 *)(unaff_r11 + 0x70),unaff_r7 + 0xb8);
  *(undefined2 *)(unaff_r7 + 0x68) = *(undefined2 *)(unaff_r7 + 0x1b8);
  puVar2 = (undefined4 *)tv_nodata_create(unaff_r11 + 0x13c,unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xbc) = 0;
  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  piVar5 = (int *)(unaff_r7 + 0xbc);
  *(int **)(unaff_r7 + 0xb8) = piVar5;
  piVar3 = (int *)*puVar2;
  while (puVar2 + 1 != piVar3) {
    update_allday_label_tick_zero_hour(unaff_r7 + 0x78,unaff_r7 + 0xb8,piVar5);
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar6);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piVar3 = *(int **)(unaff_r7 + 0xb8);
  while (piVar3 != piVar5) {
    (**(code **)(*(int *)piVar3[4] + 0x2c))((int *)piVar3[4],unaff_r7 + 0x1b8);
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar6);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  func_0x0c5128a4(0x2c7cd844,unaff_r7 + 0x1b8);
  page_out_timer_cb(unaff_r7 + 0xb8);
  return;
}


