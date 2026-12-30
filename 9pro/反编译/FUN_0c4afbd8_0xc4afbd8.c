// FUN_0c4afbd8 @ 0xc4afbd8  (thumb)

undefined4 FUN_0c4afbd8(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_0c4afbac();
  if ((*(char *)(param_1 * 2 + 0x200eaeb4) == '\0') && (*(char *)(param_1 * 2 + 0x200eaeb5) == '\0')
     ) {
    func_0x0c434a58(1);
    func_0x0c4349c8();
    func_0x0c434cb8(0x51);
    func_0x0c434cb8(0x2d);
    func_0x0c434838(0x51);
    func_0x0c434838(0x2d);
    func_0x0c4347b0(2);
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
      func_0x0c434a58(0);
      func_0x0c434a58(1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(param_1 * 2 + 0x200eaeb4 + param_2) = 1;
  return 0;
}


