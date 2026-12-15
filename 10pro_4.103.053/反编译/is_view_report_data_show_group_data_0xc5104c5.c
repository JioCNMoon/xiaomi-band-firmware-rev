// is_view_report_data_show_group_data @ 0xc5104c5  (thumb)

void is_view_report_data_show_group_data
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (0xfffffff4 < *(uint *)(param_1 + 0x24)) {
    func_0x0c4c1044(*(undefined4 *)(param_1 + 0x28),param_2,*(undefined4 *)(param_1 + 0x20),
                    *(uint *)(param_1 + 0x24),param_4);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 3;
    param_2 = extraout_r1;
  }
  if (*(uint *)(param_1 + 0x34) < 0xfffffff5) {
    return;
  }
  func_0x0c4c1044(*(undefined4 *)(param_1 + 0x38),param_2,*(undefined4 *)(param_1 + 0x30),
                  *(uint *)(param_1 + 0x34),param_4);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 3;
  return;
}


