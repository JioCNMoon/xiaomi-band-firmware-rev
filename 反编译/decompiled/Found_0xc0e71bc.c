/* Found @ 0xc0e71bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Found(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  int iVar4;
  
  iVar2 = _DAT_0c0e7208;
  *(char *)(_DAT_0c0e7208 + 0xfc) = (char)in_r3;
  do {
    cVar1 = (char)in_r3;
    in_r3 = in_r3 + 1;
    func_0x0c0e75f0(0,(int)cVar1,7000);
  } while (in_r3 != 4);
  uVar3 = func_0x0c0e8e00();
  func_0x0c0e8264(1,uVar3);
  func_0x0c1421e8(uRam0c0e720c);
  iVar4 = 0;
  *(undefined1 *)(iVar2 + 0x1fc) = 0;
  do {
    cVar1 = (char)iVar4;
    iVar4 = iVar4 + 1;
    func_0x0c0e75f0(1,(int)cVar1,7000);
  } while (iVar4 != 4);
  return;
}

