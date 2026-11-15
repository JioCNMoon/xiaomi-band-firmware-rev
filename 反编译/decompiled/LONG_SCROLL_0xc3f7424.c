/* LONG_SCROLL @ 0xc3f7424 */

void LONG_SCROLL(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_10;
  
  uVar1 = *(ushort *)(unaff_r4 + 0x32);
  uStack_10 = *(undefined4 *)(in_r3 + unaff_r5);
  puVar2 = (undefined4 *)func_0x0c4c94fc(*(undefined4 *)(uVar1 + 0xc));
  func_0x0c4c9574(&uStack_28,0,0x18);
  uStack_28 = *puVar2;
  uStack_24 = 4;
  iVar3 = func_0x0c110d70(&uStack_28,1,0);
  if ((-1 < iVar3) && (iStack_20 << 0x1d < 0)) {
    func_0x0c4c8fe4((uint)uVar1);
    return;
  }
  return;
}

