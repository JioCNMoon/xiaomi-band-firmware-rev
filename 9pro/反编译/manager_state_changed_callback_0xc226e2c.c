// manager_state_changed_callback @ 0xc226e2c  (thumb)

void manager_state_changed_callback(void)

{
  if (iRam200cb814 != 5) {
    iRam200cb814 = 5;
    puRam200cb818 = &UNK_0c2a6eed;
    circlularInOut();
    uRam200cb7c0 = 1;
  }
  return;
}


