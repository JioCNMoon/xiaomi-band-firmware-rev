/* imggroup @ 0xc1684e8 */

void imggroup(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_14;
  
  uStack_14 = 200;
  if (*pcRam0c168538 == '\0') {
    iVar1 = func_0x0c162dd4(&uStack_14);
    if (iVar1 != 0) {
      uStack_14 = 200;
    }
  }
  else {
    uStack_14 = (uint)*(ushort *)(pcRam0c168538 + 2);
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    if ((int)((uStack_14 >> (uVar2 & 0xff)) << 0x1f) < 0) {
      uVar3 = uVar3 | 1 << (uVar2 & 0xff) & 0xffffU;
      func_0x0c1681a4(uVar3);
    }
    uVar2 = uVar2 + 1;
    func_0x0c4c83ec(0x10);
  } while (uVar2 != 9);
  return;
}

