// FUN_0c3a97f4 @ 0xc3a97f4  (thumb)

void FUN_0c3a97f4(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  float fVar5;
  
  *(undefined4 *)(unaff_r4 + 0x28) = param_3;
  *(undefined4 *)(unaff_r4 + 0x2c) = param_4;
  *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 0xc4) = param_1;
  *(short *)(*(int *)(unaff_r4 + 0x14) + 0xc4) =
       (short)(*(uint *)(unaff_r4 + 0x28) / *(uint *)(unaff_r4 + 0x2c));
  uVar1 = uRam2010a142;
  uVar4 = (uint)uRam2010a142;
  if (uVar4 - 1 < 0xfe) {
    iVar3 = FUN_0c39d68c();
    if (*(char *)(iVar3 + 7) == '\0') {
      iVar3 = *(int *)(unaff_r4 + 0x10);
      uVar2 = FUN_0c5fce40(*(undefined1 *)(unaff_r5 + 8),(char)uVar1);
      *(undefined1 *)(iVar3 + 0xf) = uVar2;
    }
    else {
      iVar3 = *(int *)(unaff_r4 + 0x10);
      uVar2 = FUN_0c3a8490();
      *(undefined1 *)(iVar3 + 0xf) = uVar2;
    }
    fVar5 = (float)uVar4 * 0.5 + 0.99999;
    *(undefined1 *)(unaff_r4 + 0x38) = *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 0xf);
    *(char *)(*(int *)(unaff_r4 + 0x10) + 0x10) = (char)uVar1;
    *(char *)(*(int *)(unaff_r4 + 0x10) + 0x11) = (0.0 < fVar5) * (char)(int)fVar5;
  }
  else {
    FUN_0c130d20(3,0x2cb791d0,0x2cb78308,uVar4);
  }
  FUN_0c3a8ef4();
  FUN_0c3a8954();
  return;
}


