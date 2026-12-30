// FUN_0c3449f0 @ 0xc3449f0  (thumb)

undefined4 FUN_0c3449f0(undefined2 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined2 unaff_r10;
  
  *param_1 = unaff_r10;
  param_1[1] = (short)unaff_r6;
  *(undefined2 **)(unaff_r4 + 0x24) = param_1;
  iVar3 = *(int *)(unaff_r5 + 0x18);
  if (unaff_r6 != 0) {
    func_0x0c4349f0(param_1 + 2);
  }
  *(int *)(unaff_r8 + 0xc) = unaff_r4;
  func_0x0c4349f0();
  cVar1 = FUN_0c323e7c((uint)(iVar3 << 0x1d) >> 0x1f,&UNK_0c3ad475);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c700287);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


