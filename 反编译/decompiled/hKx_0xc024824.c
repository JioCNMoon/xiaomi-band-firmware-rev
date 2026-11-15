/* hKx @ 0xc024824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hKx(undefined4 param_1,int param_2,int param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int unaff_r4;
  int iVar3;
  
  *(byte *)(param_2 + unaff_r4) = param_4 | (byte)param_3;
  if (param_3 == 0) {
    uVar2 = *(undefined1 *)(_DAT_0c024870 + unaff_r4 * 2);
    iVar3 = _DAT_0c024870 + unaff_r4 * 2;
    func_0x0c022540(uVar2);
    uVar1 = *(undefined1 *)(iVar3 + 1);
    func_0x0c022540(uVar1);
    func_0x0c022774(uVar2);
    func_0x0c022774(uVar1);
  }
  func_0x0c0240cc();
  return;
}

