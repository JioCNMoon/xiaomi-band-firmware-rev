// FUN_0c359514 @ 0xc359514  (thumb)

int FUN_0c359514(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca58054(0x148);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x148);
    func_0x0c596378(iVar1,0x2ccef414);
    func_0x0c596378(iVar1 + 0x41,0x2ccef414);
    *(undefined4 *)(iVar1 + 0x82) = *param_1;
    *(undefined2 *)(iVar1 + 0x86) = *(undefined2 *)(param_1 + 1);
    FUN_0c347bd8(iVar1 + 0xc0);
    *(undefined1 *)(iVar1 + 0x88) = param_2;
    *(undefined1 *)(iVar1 + 0x90) = 0;
    *(undefined1 *)(iVar1 + 0x89) = 2;
    *(undefined2 *)(iVar1 + 0xab) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    *(undefined2 *)(iVar1 + 0xa4) = 0;
    *(undefined1 *)(iVar1 + 0xbf) = 3;
    *(undefined1 *)(iVar1 + 0x13c) = 1;
  }
  return iVar1;
}


