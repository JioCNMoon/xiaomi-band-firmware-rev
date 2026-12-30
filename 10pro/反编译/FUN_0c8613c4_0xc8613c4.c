// FUN_0c8613c4 @ 0xc8613c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8613c4(int param_1)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  *(undefined1 *)(param_1 + unaff_r8) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    if (unaff_r7[4] != 0xe) {
      FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
      sVar2 = *(short *)(unaff_r7 + 1);
      uVar4 = *unaff_r7;
      uVar3 = *(ushort *)((int)unaff_r7 + 6);
      goto LAB_0c861296;
    }
  }
  else if (*(byte *)(unaff_r7 + 3) >> 1 != 0xe) {
    sVar2 = *(short *)(unaff_r7 + 1);
    uVar4 = *unaff_r7;
    uVar3 = *(ushort *)((int)unaff_r7 + 6);
    goto LAB_0c861296;
  }
  iVar1 = FUN_0c15da8c(unaff_r7 + 3,0,0xffffffff,0x2cb85db0);
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  uVar3 = *(ushort *)((int)unaff_r7 + 6);
  sVar2 = *(short *)(unaff_r7 + 1);
  if (iVar1 == 0) {
    uVar4 = 0x2cb85dc0;
    uVar3 = uVar3 & 0xfffd;
    *unaff_r7 = 0x2cb85dc0;
    *(ushort *)((int)unaff_r7 + 6) = uVar3;
  }
  else {
    uVar4 = *unaff_r7;
  }
LAB_0c861296:
  if (sVar2 == 0) {
    sVar2 = 0x1e;
    *(undefined2 *)(unaff_r7 + 1) = 0x1e;
  }
  iVar1 = FUN_0c7a03b0(uVar4,sVar2,uVar3);
  if ((iVar1 == 0) || (iVar1 == 0x2cce1734)) {
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca59dc,*unaff_r7);
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca5a08,0x2cb85db0);
    iVar1 = FUN_0c7a03b0(0x2cb85db0,*(undefined2 *)(unaff_r7 + 1),*(undefined2 *)((int)unaff_r7 + 6)
                        );
    if (iVar1 == 0) {
      FUN_0c9089b4(2,_FUN_0c8613ec,0x2cca5a28);
      return 0;
    }
  }
  if (*(int *)(unaff_r5 + 4) != 0) {
    FUN_0c7a0478();
  }
  *(undefined4 *)(unaff_r5 + 4) = 0;
  FUN_0c15d974(unaff_r5 + 8,0x2cb31d9c);
  *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(unaff_r7 + 1);
  *(undefined2 *)(unaff_r5 + 0x16) = 0;
  *(int *)(unaff_r5 + 4) = iVar1;
  FUN_0c15daf8(unaff_r5 + 8,unaff_r4 + 4);
  *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r4 + 0x12);
  return 1;
}


