// FUN_0c9da174 @ 0xc9da174  (thumb)

undefined4 FUN_0c9da174(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_0c9da144();
  if ((*(char *)(param_1 * 2 + 0x201273f0) == '\0') && (*(char *)(param_1 * 2 + 0x201273f1) == '\0')
     ) {
    func_0x0cbbb080(1);
    func_0x0cbbb070();
    func_0x0cbbb4c8(0x51);
    func_0x0cbbb4c8(0x2d);
    func_0x0cbbb138(0x51);
    func_0x0cbbb138(0x2d);
    func_0x0cbbb268(2);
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
      func_0x0cbbb080(0);
      func_0x0cbbb080(1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(param_1 * 2 + 0x201273f0 + param_2) = 1;
  return 0;
}


