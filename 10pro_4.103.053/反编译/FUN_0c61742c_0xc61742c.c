// FUN_0c61742c @ 0xc61742c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8eeab4) */

int FUN_0c61742c(int param_1)

{
  int iVar1;
  undefined1 auStack_12c [4];
  undefined *puStack_128;
  int iStack_124;
  
  if (param_1 == 0) {
    return 0;
  }
  iStack_124 = param_1;
  if ((*(char *)(param_1 + 0x1f0) == '\0') && (iStack_124 = func_0x0c596910(0x124), iStack_124 != 0)
     ) {
    *(undefined1 *)(param_1 + 0x1f0) = 1;
    func_0x0c596e18(auStack_12c,0,0x114);
    auStack_12c[0] = 6;
    puStack_128 = &UNK_0c617581;
    iVar1 = FUN_0c8ee16c(auStack_12c,1,0xc616cd9,iStack_124);
    return -(uint)(iVar1 == 0);
  }
  return iStack_124;
}


