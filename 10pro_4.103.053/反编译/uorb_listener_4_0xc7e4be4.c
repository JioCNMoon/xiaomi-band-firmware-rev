// uorb_listener_4 @ 0xc7e4be4  (thumb)

void uorb_listener_4(void)

{
  char *pcVar1;
  int iVar2;
  
  func_0x0c596ec8();
  if (iRam201122c4 != 0) {
    pcVar1 = (char *)(iRam201122c4 + 0x12);
    *(undefined4 *)(iRam201122c4 + 0x18) = 0;
    if (*pcVar1 == '\0') {
      FUN_0ca4ef40(4,0,0x2cca44a4,0x2cc966e4,0x2cde76f0);
      iVar2 = FUN_0ca4fa14(0);
      (**(code **)(*(int *)(iRam201122c4 + 0xc) + 0x164))
                (*(int *)(iRam201122c4 + 0xc),iVar2 - *(int *)(iRam201122c4 + 0x90),2);
      FUN_0c7e4a54(0);
      FUN_0c7a5a70(*(undefined4 *)(iRam201122c4 + 0xc));
      if (iRam201122c4 != 0) {
        func_0x0c596b38();
      }
      iRam201122c4 = 0;
      return;
    }
  }
  return;
}


