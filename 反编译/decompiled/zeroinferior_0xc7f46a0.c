/* zeroinferior @ 0xc7f46a0 */

void zeroinferior(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r5;
  uint uVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  uVar3 = *(undefined4 *)(param_1 * 2);
  if (unaff_r5 < 0xb) {
    iVar1 = param_2 + 0xd;
    *(char *)(param_2 + 0xc) = (char)(unaff_r5 << 1);
  }
  else {
    if (0xffffffef < unaff_r5) {
      uVar5 = func_0x0c12bd0c();
      iVar1 = (int)uVar5;
      *(undefined1 *)((ulonglong)uVar5 >> 0x20) = (char)uVar3;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
        return;
      }
      func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0xc) & 0xfffffffe);
      return;
    }
    uVar4 = unaff_r5 + 0x10 & 0xfffffff0;
    *(int *)(unaff_r7 + 4) = param_2;
    iVar1 = func_0x0c6896b8(uVar4);
    iVar2 = *(int *)(unaff_r7 + 4);
    *(uint *)(iVar2 + 0xc) = uVar4 | 1;
    *(uint *)(iVar2 + 0x10) = unaff_r5;
    *(int *)(iVar2 + 0x14) = iVar1;
  }
  func_0x0c4c7dd4(iVar1);
  return;
}

