// FUN_0c3faa38 @ 0xc3faa38  (thumb)

undefined4
FUN_0c3faa38(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int in_stack_00000164;
  
  *param_3 = param_3;
  param_3[1] = param_4;
  param_3[2] = unaff_r5;
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r5;
  puVar4 = param_3 + 3;
  *puVar4 = puVar4;
  param_3[4] = unaff_r6;
  *param_2 = param_4;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r6;
  param_2[3] = puVar4;
  param_2[4] = unaff_r6;
  param_2[5] = unaff_r4;
  param_2[6] = in_stack_00000164;
  param_2[7] = unaff_r6;
  param_2[8] = unaff_r7;
  param_2[9] = unaff_r6;
  param_2[10] = param_4;
  param_2[0xb] = unaff_r6;
  param_2[0xc] = unaff_r7;
  param_2[0xd] = param_4;
  param_2[0xe] = unaff_r4;
  param_2[0xf] = unaff_r6;
  param_2[0x10] = unaff_r7;
  param_2[0x11] = unaff_r6;
  param_2[0x12] = in_stack_00000164;
  param_2[0x13] = unaff_r6;
  param_2[0x14] = unaff_r7;
  param_2[0x15] = unaff_r6;
  param_2[0x16] = param_4;
  param_2[0x17] = unaff_r4;
  param_2[0x18] = in_stack_00000164;
  param_2[0x19] = unaff_r6;
  param_2[0x1a] = unaff_r7;
  *(undefined4 **)(unaff_r4 + 100) = unaff_r7;
  *(undefined1 **)(unaff_r4 + 100) = unaff_r6;
  uVar5 = func_0x0c4c8958();
  iVar3 = (int)uVar5 * 5 + 0x50;
  uVar2 = *(undefined4 *)(in_stack_00000164 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2,(int)((ulonglong)uVar5 >> 0x20),iVar3 * 0x66666667);
  if (iVar1 * 5 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 5 + 0x50) / 0xa0;
  }
  func_0x0c4c9478(0x2010c1cc,iVar3 / 0xa0);
  func_0x0c4c8880(0x2010c1cc,iVar1);
  func_0x0c4c90b8(0x2010c1cc,0x66);
  func_0x0c4c9398(0x2010c1d8);
  func_0x0c4c90b8(0x2010c1d8,0xff);
  func_0x0c4c9398(0x2010c1e4);
  func_0x0c4c91c0(0x2010c1e4,0x33);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c7a08(0x2010c1e4,*unaff_r7);
  uVar2 = *(undefined4 *)(in_stack_00000164 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 2 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 2 + 0x50) / 0xa0;
  }
  func_0x0c4c85d8(0x2010c1e4,iVar1);
  uVar2 = *(undefined4 *)(in_stack_00000164 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 7 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 7 + 0x50) / 0xa0;
  }
  func_0x0c4c88e0(0x2010c1e4,iVar1);
  uVar2 = *(undefined4 *)(in_stack_00000164 + 0xc);
  iVar1 = func_0x0c4c8958(uVar2);
  if (iVar1 * 3 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c4c8958(uVar2);
    iVar1 = (iVar1 * 3 + 0x50) / 0xa0;
  }
  func_0x0c4c8b40(0x2010c1e4,iVar1);
  func_0x0c4c9398(0x2010c1fc);
  func_0x0c4c7e10(0x2010c1fc,1);
  *unaff_r6 = 1;
  if ((unaff_r8 != 0) && (iVar1 = func_0x0c4c80f8(), in_stack_00000164 != iVar1)) {
    return 0x2010c198;
  }
  func_0x0c4c7c50(0);
  return 0x2010c198;
}


