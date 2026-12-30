// FUN_0c38f838 @ 0xc38f838  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c38f838(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c398e48(param_1,0x2c743b97);
  iVar2 = FUN_0c34f85c();
  iVar3 = FUN_0c34f4f0();
  if (iVar2 != iVar3) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0) {
      FUN_0c34f43c(iVar2 + 0x10);
      uVar4 = blend_mode();
      *(undefined4 *)(unaff_r5 + 0x274) = uVar4;
    }
    else {
      FUN_0c398e48(1,0x2c743b97,0x2c743bdf);
    }
  }
  iVar2 = FUN_0c34f85c();
  iVar3 = FUN_0c34f4f0();
  if (iVar2 != iVar3) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0) {
      FUN_0c34f43c(iVar2 + 0x10);
      uVar4 = blend_mode();
      *(undefined4 *)(unaff_r5 + 0x270) = uVar4;
    }
    else {
      FUN_0c398e48(1,0x2c743b97,0x2c743bfb);
    }
  }
  iVar2 = FUN_0c34f85c();
  iVar3 = FUN_0c34f4f0();
  if ((iVar2 != iVar3) && (*(short *)(iVar2 + 0x1e) == 9)) {
    *(undefined1 *)(unaff_r5 + 0x268) = 0;
  }
  FUN_0c34f85c();
  FUN_0c34f4f0();
  FUN_0c34f85c();
  FUN_0c34f4f0();
  iVar2 = FUN_0c34f85c();
  iVar3 = FUN_0c34f4f0();
  if ((iVar2 == iVar3) || (*(short *)(iVar2 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar3 = FUN_0c34f85c(iVar2 + 0x10,0x2c740bbb);
  *(undefined1 *)(unaff_r5 + 0x264) = 1;
  iVar2 = FUN_0c34f4f0(iVar2 + 0x10);
  if (iVar3 == iVar2) goto LAB_0c38f4b0;
  if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x15) < 0) {
    FUN_0c34f43c(iVar3 + 0x10);
    FUN_0c065b16();
LAB_0c38f7a4:
    uVar1 = FUN_0c38e5d0();
  }
  else {
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x1a) < 0) {
      textOverflow(iVar3 + 0x10);
      goto LAB_0c38f7a4;
    }
    FUN_0c398e48(1,0x2c743c2a,0x2c743b43);
    uVar1 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + 0x266) = uVar1;
LAB_0c38f4b0:
  FUN_0c469c70(unaff_r7 + 0x10);
  return;
}


