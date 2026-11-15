/* JX9_URL_PATH @ 0xc8ad25c */

void JX9_URL_PATH(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  uint uVar3;
  
  uVar3 = param_1 + 0x10U & 0xfffffff0;
  uVar1 = func_0x0c6896b8(uVar3);
  *(uint *)(unaff_r7 + 4) = uVar3 | 1;
  *(int *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  iVar2 = func_0x0c4c8e04(uVar1);
  *(undefined1 *)(iVar2 + unaff_r4) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r7 + 8);
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r7 + 4) >> 1);
  }
  if (uVar3 == 5) {
    iVar2 = func_0x0c15dae0(unaff_r7 + 4,0,0xffffffff,uRam0c8ad2a4);
    if (iVar2 == 0) goto code_r0x0c8ad1e0;
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      uVar3 = *(uint *)(unaff_r7 + 8);
    }
    else {
      uVar3 = (uint)(*(byte *)(unaff_r7 + 4) >> 1);
    }
  }
  if (uVar3 == 3) {
    iVar2 = func_0x0c15dae0(unaff_r7 + 4,0,0xffffffff,uRam0c8ad2a8);
    if (iVar2 == 0) goto code_r0x0c8ad1e0;
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      uVar3 = *(uint *)(unaff_r7 + 8);
    }
    else {
      uVar3 = (uint)(*(byte *)(unaff_r7 + 4) >> 1);
    }
  }
  if (uVar3 == 6) {
    func_0x0c15dae0(unaff_r7 + 4,0,0xffffffff,uRam0c8ad2ac);
  }
code_r0x0c8ad1e0:
  func_0x0c4c836c();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return;
}

