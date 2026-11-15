/* FILE_APPEND @ 0xc4ce9ec */

undefined4 FILE_APPEND(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r7;
  
  pcVar2 = *(code **)(unaff_r7 + 0x14);
  uVar1 = func_0x0c514258();
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  }
  return uVar1;
}

