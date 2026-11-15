// widget_12_draw_daily @ 0xc18cfe0  (thumb)

void widget_12_draw_daily(int param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  uRam200be3b0 = *(ushort *)(param_1 + 10);
  *(ushort *)(param_1 + 10) = param_2 + uRam200be3b0;
  uVar2 = create_warning_page();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  func_0x0c06b0e8(7,0x2c672572,0x2c6710c2);
  binary_search_dst_data_index(param_1,1);
  piVar4 = piRam200be3cc;
  if ((uint)(*(int *)(param_1 + 0xc) * -0x33333333) < 0x33333334) {
    while (piVar4 != (int *)0x200be3d0) {
      if ((undefined4 *)piVar4[4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar4[4])();
      }
      piVar1 = (int *)piVar4[1];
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
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
    }
    binary_search_dst_data_index(param_1,0);
  }
  if ((uint)*(ushort *)(param_1 + 10) % 5 == 0) {
    func_0x0c18d0f0(param_1);
  }
  if ((uint)*(ushort *)(param_1 + 10) % 0x3c == 0) {
    func_0x0c06b0e8(6,0x2c672568,0x2c6710c2);
    binary_search_dst_data_index(param_1,2);
  }
  if ((uint)*(ushort *)(param_1 + 10) % 0x5a0 == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    list_get_num(param_1);
  }
  if (((uint)*(ushort *)(param_1 + 10) < (uint)uRam200be3b0) &&
     (1000 < (int)((uint)uRam200be3b0 - (uint)*(ushort *)(param_1 + 10)))) {
    list_get_num(param_1);
  }
  return;
}


