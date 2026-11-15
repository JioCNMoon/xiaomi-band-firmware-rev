/* app_stop_sport @ 0xc5a751a */

void app_stop_sport(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  *(undefined1 *)(iVar1 + 0x24) = 0;
  func_0x0c5a1b7c();
  func_0x0c568540();
  func_0x0c130d74(6,uRam0c5a7540,uRam0c5a7538,uRam0c5a7534);
  return;
}

