// light_btn @ 0xc143498  (thumb)

void light_btn(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x2c65d6f0;
  while( true ) {
    if (*piVar1 == 0) break;
    estimate_content_label(0x2c6594ed,*piVar1,piVar1[1]);
    piVar1 = piVar1 + 3;
  }
  return;
}


