/* is_float @ 0xc8bb290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_float(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  iVar3 = func_0x0c15dae0();
  if (iVar3 == 0) goto LAB_0c8bb1a8;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x274) << 0x1f) < 0) {
    if (*(int *)(unaff_r4 + 0x278) == 5) {
code_r0x0c8bb2aa:
      uStack00000000 = 5;
      iVar3 = func_0x0c15dae0();
      if (iVar3 == 0) goto LAB_0c8bb1a8;
      uVar1 = *(undefined4 *)(unaff_r4 + 0x2a4);
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x274) << 0x1f)) goto code_r0x0c8bb23c;
    }
    else {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x2a4);
    }
    iVar3 = *(int *)(unaff_r4 + 0x27c);
  }
  else {
    if (*(byte *)(unaff_r4 + 0x274) >> 1 == 5) goto code_r0x0c8bb2aa;
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2a4);
code_r0x0c8bb23c:
    iVar3 = unaff_r4 + 0x275;
  }
  func_0x0c863dcc(uVar1,iVar3,unaff_r7 + 4,unaff_r7 + 8);
LAB_0c8bb1a8:
  iVar3 = func_0x0c8b2d90();
  iVar2 = func_0x0c8b2d90();
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      func_0x0c8ceb3c();
      func_0x0c8ceb3c();
      return;
    }
    if ((0 < *(int *)(unaff_r7 + 4)) && (0 < *(int *)(unaff_r7 + 8))) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x14);
      func_0x0c4c949c(uVar1,0,1);
      uVar1 = func_0x0c4c949c(uVar1,0,2);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    }
    func_0x0c8ceb3c();
    return;
  }
  if (iVar2 == 0) {
    if ((0 < *(int *)(unaff_r7 + 4)) && (0 < *(int *)(unaff_r7 + 8))) {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
      uVar1 = func_0x0c4c949c(uVar4,0,1);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      func_0x0c4c949c(uVar4,0,2);
    }
    func_0x0c8ceb3c();
    return;
  }
  return;
}

