// FUN_0c558c58 @ 0xc558c58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c558c58(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = func_0x0c4c8ce8();
  uVar4 = func_0x0c4c8630();
  iVar5 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  uVar6 = *(undefined4 *)(iVar3 + 0x18);
  if (iVar5 < 0x7a) {
    func_0x0c4c8420(uVar6,iVar5);
    cVar2 = func_0x0c4c9448(iVar3,0,0x27);
    if (cVar2 == '\x01') {
      func_0x0c4c92b0(uVar6,-10 - iVar5);
    }
    lVar1 = (ulonglong)_FUN_0c558d0c * (ulonglong)(uint)(iVar5 * 0xff);
    func_0x0c4c8e30(uVar6,(uint)((int)((ulonglong)lVar1 >> 0x20) << 0x11) >> 0x18,0,(int)lVar1);
    uVar6 = func_0x0c4c86e0(uVar6,0);
    func_0x0c4c81b8(uVar6,(iVar5 * 0x100) / 0x79);
    return;
  }
  cVar2 = func_0x0c4c9448(iVar3,0,0x27);
  if (cVar2 == '\x01') {
    func_0x0c4c92b0(uVar6,0xffffff30);
  }
  func_0x0c4c8420(uVar6,0x79);
  func_0x0c4c8e30(uVar6,0xff,0);
  return;
}


