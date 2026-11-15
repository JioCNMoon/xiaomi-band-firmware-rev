/* message_center_impl @ 0xc4d7fac */

void message_center_impl(void)

{
  char *pcVar1;
  int iVar2;
  int unaff_r7;
  
  pcVar1 = (char *)func_0x0c4c7c04();
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '-')) || (pcVar1[1] != '-')) || (pcVar1[2] != '\0'))
  {
    func_0x0c513568();
    func_0x0c51357c();
    iVar2 = func_0x0c512a10();
    if (iVar2 != 0) {
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      func_0x0c4c8ac4(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
      return;
    }
  }
  return;
}

