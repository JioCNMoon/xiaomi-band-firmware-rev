// projection_ctrl_tv @ 0xc15ed58  (thumb)

void projection_ctrl_tv(int param_1,int param_2)

{
  if (*(char *)(param_2 + 4) != '\x05') {
    *(undefined1 *)(param_2 + 4) = 5;
    sport_set_algo_resume_args(*(undefined4 *)(param_1 + 0x18),param_2 + 8);
  }
  return;
}


