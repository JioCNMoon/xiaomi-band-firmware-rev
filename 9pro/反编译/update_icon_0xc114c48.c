// update_icon @ 0xc114c48  (thumb)

void update_icon(uint param_1)

{
  if (param_1 < 2) {
    *(undefined1 *)(param_1 * 0x14 + 0x200bbea4) = 0;
  }
  return;
}


