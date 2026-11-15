//  @ 0xc4a4200  (thumb)

undefined4 FUN_0c4a4200(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c434630(0x44,0x2c7a4707,0x2c7a47a8,param_1,*(undefined1 *)(param_1 * 0x14 + 0x200e9b7c),
                  cRam200e9b78);
  uVar1 = func_0x0c4349d0();
  do {
    iVar2 = func_0x0c4b1764(1);
  } while (iVar2 == 0);
  iVar2 = param_1 * 0x14;
  if (*(char *)(iVar2 + 0x200e9b7c) != '\0') {
    *(undefined1 *)(iVar2 + 0x200e9b7c) = 3;
    iVar3 = 0;
    *(undefined4 *)(iVar2 + 0x200e9b80) = 0;
    *(undefined4 *)(iVar2 + 0x200e9b84) = 0;
    *(undefined4 *)(iVar2 + 0x200e9b88) = 0;
    do {
      if (*(byte *)(iVar3 * 0x14 + 0x200e9b7c) - 1 < 2) goto LAB_0c4a429a;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xc);
    if (cRam200e9b78 != '\0') {
      cRam200e9b78 = '\0';
      func_0x0c4b1cb8(0);
      func_0x0c4b1cb8(1);
      func_0x0c434c50();
      func_0x0c516bb8(0);
      func_0x0c516bb8(1);
      func_0x0c434980();
      func_0x0c49ddd2();
      uRam200e9c6c = 0;
      func_0x0c4348f0(3);
    }
  }
LAB_0c4a429a:
  *(undefined1 *)(param_1 * 0x14 + 0x200e9b7c) = 0;
  func_0x0c4b1776(1);
  func_0x0c4347c8(uVar1);
  return 0;
}


