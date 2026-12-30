// FUN_0c49db88 @ 0xc49db88  (thumb)

void FUN_0c49db88(void)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  uRam201129f8 = FUN_0c454374(1);
  if (iRam201129fc != 0) {
    func_0x0c4c7aa8(iRam201129fc);
    iRam201129fc = 0;
  }
  iVar2 = func_0x0c4c8df0(uRam201129f8);
  iRam201129fc = func_0x0c4c7a40(iVar2 * 0x1c);
  if (iRam201129fc != 0) {
    func_0x0c4c9520(iRam201129fc,0,iVar2 * 0x1c);
    puVar3 = (ushort *)func_0x0c4c9050(uRam201129f8);
    if (puVar3 != (ushort *)0x0) {
      iVar2 = 0;
      iVar5 = 0;
      do {
        piVar1 = piRam20112a04;
        iVar4 = iRam201129fc;
        *(undefined4 *)(iRam201129fc + iVar2) = *(undefined4 *)(puVar3 + 6);
        iVar4 = iVar4 + iVar2;
        *(uint *)(iVar4 + 0xc) = (uint)*puVar3;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(puVar3 + 2);
        *(undefined1 *)(iVar4 + 0x10) = 6;
        *piVar1 = iVar5;
        puVar3 = (ushort *)func_0x0c4c8810(uRam201129f8);
        iVar2 = iVar2 + 0x1c;
      } while (puVar3 != (ushort *)0x0);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb95de8,0x2cb87cb4,0x2cd24e58);
  return;
}


