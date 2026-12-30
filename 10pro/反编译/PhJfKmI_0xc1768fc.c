// PhJfKmI @ 0xc1768fc  (thumb)

int PhJfKmI(void)

{
  int iVar1;
  
  iVar1 = (*pcRam200c96b8)(0x30);
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0xc) = 0x20;
  }
  return iVar1;
}


