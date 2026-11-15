/* create_prompt_widget_showToast @ 0xc558418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_prompt_widget_showToast(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *unaff_r7;
  
  if (((*(char *)(unaff_r7 + 4) == 'C') && (*(char *)((int)unaff_r7 + 0x11) == 'N')) &&
     (*(char *)((int)unaff_r7 + 0x12) == '\0')) {
    return;
  }
  uVar1 = _DAT_0c558460[1];
  uVar2 = _DAT_0c558460[2];
  uVar3 = _DAT_0c558460[3];
  pcVar4 = *(code **)(iRam0c558464 + 0x20);
  *unaff_r7 = *_DAT_0c558460;
  unaff_r7[1] = uVar1;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = uVar3;
  (*pcVar4)(uRam0c558468);
  func_0x0c5581a4();
  func_0x0c5556b8();
  return;
}

