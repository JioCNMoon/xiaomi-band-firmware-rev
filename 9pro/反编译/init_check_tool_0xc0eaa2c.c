// init_check_tool @ 0xc0eaa2c  (thumb)

void init_check_tool(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_9c [4];
  undefined1 uStack_98;
  undefined2 uStack_97;
  undefined2 auStack_94 [30];
  undefined4 uStack_58;
  undefined1 auStack_54 [72];
  
  func_0x0c4349c0(auStack_9c,0,0x44);
  iVar1 = iRam200a0934;
  uVar2 = 0;
  do {
    uVar3 = uVar2;
    if (iVar1 == 0x200a0930) {
LAB_0c0eaa80:
      uStack_58 = 3;
      auStack_9c[0] = (undefined1)uVar3;
      func_0x0c4349f0(auStack_54,auStack_9c,0x44);
      func_0x0c463f98(&uStack_58);
      return;
    }
    if (*(int *)(iVar1 + 0x60) != -1) {
      (&uStack_98)[uVar2 * 8] = (char)*(int *)(iVar1 + 0x60);
      (&uStack_97)[uVar2 * 4] = *(undefined2 *)(iVar1 + 0x54);
      uVar3 = uVar2 + 1 & 0xff;
      auStack_94[uVar2 * 4] = *(undefined2 *)(iVar1 + 0x56);
      if (7 < uVar3) {
        func_0x0c06b0e8(4,0x2c64256a,0x2c7439c5,0x2c64629d,8);
        goto LAB_0c0eaa80;
      }
    }
    iVar1 = *(int *)(iVar1 + 4);
    uVar2 = uVar3;
  } while( true );
}


