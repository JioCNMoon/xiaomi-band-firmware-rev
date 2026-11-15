/* STYLE_CHANGED @ 0xc2f111a */

char STYLE_CHANGED(int param_1,undefined4 *param_2,undefined1 param_3,int param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint unaff_r5;
  int unaff_r7;
  
  *(short *)(param_4 * 2) = (short)param_1;
  if ((param_1 != 0) && (unaff_r5 < 0x101)) {
    uVar3 = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined1 *)(unaff_r7 + 0x46) = param_3;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
    *(undefined2 *)(unaff_r7 + 0x44) = uVar1;
    *(uint *)(unaff_r7 + 0x48) = unaff_r5;
    func_0x0c4c8e04(unaff_r7 + 0x4c,param_4);
    cVar2 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0xcc);
    if (cVar2 == '\0') {
      cVar2 = *(char *)(unaff_r7 + 0x10);
    }
    return cVar2;
  }
  return '\a';
}

