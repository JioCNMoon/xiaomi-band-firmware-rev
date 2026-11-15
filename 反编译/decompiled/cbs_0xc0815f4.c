/* cbs @ 0xc0815f4 */

void cbs(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int *unaff_r4;
  code *pcVar4;
  int unaff_r7;
  int unaff_r9;
  bool bVar5;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  iVar1 = func_0x0c07edb0(unaff_r4[9],param_2,*(undefined2 *)(unaff_r7 + 0x16));
  if (iVar1 == 0) {
    if (unaff_r4[9] != 0) {
      func_0x0c07ee58(unaff_r4[9],0);
    }
    uVar3 = (uint)*(ushort *)(unaff_r7 + 0x18);
    if (*(ushort *)(unaff_r7 + 0x16) * uVar3 < 0x40) {
      uVar3 = uVar3 << 1;
    }
    uStack00000000 = 0;
    iVar1 = func_0x0c07ebf8(uRam0c081644,(uint)*(ushort *)(unaff_r7 + 0x16),uVar3,0xe);
    *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(unaff_r7 + 0x18);
    unaff_r4[9] = iVar1;
  }
  iVar1 = func_0x0c09d048();
  *unaff_r4 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(unaff_r7 + 0x1e);
  }
  *(undefined1 *)(unaff_r4 + 1) = uVar2;
  pcVar4 = *(code **)(unaff_r7 + 0x4c);
  unaff_r4[2] = unaff_r7;
  (*pcVar4)();
  func_0x0c09d054(unaff_r4[4]);
  iVar1 = unaff_r4[4];
  bVar5 = iVar1 == unaff_r9;
  if (bVar5) {
    iVar1 = 0;
  }
  if (bVar5) {
    unaff_r4[4] = iVar1;
  }
  return;
}

