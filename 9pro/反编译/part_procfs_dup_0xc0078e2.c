// part_procfs_dup @ 0xc0078e2  (thumb)

void part_procfs_dup(int param_1,int param_2,undefined4 param_3,int param_4)

{
  for (; param_4 != param_2; param_4 = param_4 + 1) {
    *(undefined4 *)(param_1 + param_4 * 4) = uRam40160018;
  }
  return;
}


