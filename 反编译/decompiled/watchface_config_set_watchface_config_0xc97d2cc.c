/* watchface_config_set_watchface_config @ 0xc97d2cc */

void watchface_config_set_watchface_config(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *pcVar4;
  
  uVar1 = *(undefined1 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xc;
  *(undefined1 *)(unaff_r7 + 0x18) = uVar1;
  pcVar4 = *(code **)(unaff_r6 + 0x84);
  if (unaff_r5 == 0) {
    func_0x0ca00c5c(unaff_r7 + 0x20);
    *(undefined2 *)(unaff_r7 + 0x28) = 1;
    uVar2 = uRam0c97d31c;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    (*pcVar4)();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  else {
    func_0x0ca00c5c(unaff_r7 + 0x20,0,0x30);
    *(undefined2 *)(unaff_r7 + 0x28) = 1;
    uVar2 = uRam0c97d314;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    iVar3 = (*pcVar4)();
    if (0 < iVar3) {
      *(undefined4 *)(unaff_r4 + 0x14) = 2000;
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
  }
  func_0x0c13904c(0);
  return;
}

