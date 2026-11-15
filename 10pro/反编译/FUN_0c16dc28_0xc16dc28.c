// FUN_0c16dc28 @ 0xc16dc28  (FUN_0c3a2658)

undefined4 FUN_0c16dc28(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)func_0x0c16dbfc();
  if ((*(char *)(param_1 * 2 + 0x200fe488) == '\0') && (*(char *)(param_1 * 2 + 0x200fe489) == '\0')
     ) {
    func_0x0c4c84d8(1);
    func_0x0c4c8a80();
    func_0x0c4c8358(0x51);
    func_0x0c4c8358(0x2d);
    func_0x0c4c8d30(0x51);
    func_0x0c4c8d30(0x2d);
    func_0x0c4c8398(2);
    puVar1[4] = puVar1[4] & 0xffff7fff;
    puVar1[0xd] = puVar1[0xd] & 0xfffffffe;
    puVar1[0xd] = puVar1[0xd] & 0xfffffffd;
    puVar1[2] = puVar1[2] & 0xfffffffe;
    puVar1[1] = puVar1[1] & 0xfffffffe;
    puVar1[4] = puVar1[4] & 0xfffffff8;
    puVar1[4] = puVar1[4] | 0x100000;
    puVar1[5] = puVar1[5] | 4;
    puVar1[4] = puVar1[4] | 0x280000;
    *puVar1 = *puVar1 | 1;
    iVar2 = 10;
    do {
      func_0x0c4c84d8(0);
      func_0x0c4c84d8(1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(param_1 * 2 + 0x200fe488 + param_2) = 1;
  return 0;
}


