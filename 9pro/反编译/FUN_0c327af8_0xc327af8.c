// FUN_0c327af8 @ 0xc327af8  (thumb)

void FUN_0c327af8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  
  if (param_4 == param_1) {
    unaff_r6 = unaff_r6 + (uint)*(byte *)((int)unaff_r7 + 0xf);
    unaff_r4 = param_4 - (uint)*(byte *)((int)unaff_r7 + 0xf);
  }
  *unaff_r5 = unaff_r4;
  func_0x0c4349c0();
  while ((*unaff_r5 != 0 && (unaff_r9 < unaff_r11))) {
    *unaff_r7 = *unaff_r5;
    uVar1 = FUN_0c31ad04(unaff_r6,(int)unaff_r7 + 0xf,1);
    if (*unaff_r7 < uVar1) break;
    func_0x0c4349c0(unaff_r7 + 8,0,0x10);
    FUN_0c31e5b4(unaff_r6,uVar1,unaff_r7 + 8);
    FUN_0c30ea40(unaff_r7 + 4,unaff_r7 + 10,8);
    *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)((int)unaff_r7 + 0x26);
    *(short *)((int)unaff_r7 + 0x1a) = (short)unaff_r7[9];
    unaff_r7[7] = unaff_r7[8];
    unaff_r9 = FUN_0c3243ac(unaff_r9);
    *unaff_r5 = *unaff_r5 - uVar1;
    unaff_r6 = unaff_r6 + uVar1;
  }
  FUN_0c426a70(*(undefined2 *)(unaff_r7[1] + 2));
  *(uint *)(unaff_r8 + 0x108) = *(uint *)(unaff_r8 + 0x108) | 2;
  FUN_0c3274d0(3);
  if (unaff_r5 != (uint *)0x0) {
    if (unaff_r5[1] != 0) {
      FUN_0c070790();
    }
    FUN_0c070790();
  }
  return;
}


