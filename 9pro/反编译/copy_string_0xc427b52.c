// copy_string @ 0xc427b52  (thumb)

void copy_string(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((in_r3 != 0) && (*(code **)(in_r3 + 0x28) != (code *)0x0)) {
    (**(code **)(in_r3 + 0x28))(unaff_r4 + 0x1c);
  }
  return;
}


