// FUN_0c9900d8 @ 0xc9900d8  (thumb)

undefined4 FUN_0c9900d8(undefined4 param_1,undefined4 param_2,uint param_3,ushort param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r8;
  
  *(ushort *)(unaff_r4 + 0x76) = param_4;
  if (param_3 < param_4) {
    if (*(int *)(unaff_r8 + 0x78) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(unaff_r8 + 0x78) = 0;
    }
    *(byte *)(unaff_r8 + 0x90) = *(byte *)(unaff_r8 + 0x90) & 0xfe;
    if (*(code **)(unaff_r4 + 0x6c) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x6c))();
    }
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined2 *)(unaff_r4 + 0x7c) = 0;
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
    iVar3 = (uint)*(ushort *)(unaff_r4 + 0x7c) * 0x2c + *(int *)(unaff_r4 + 0x68);
    *(undefined4 *)(unaff_r4 + 0x8c) = 0;
    if ((int)((uint)*(byte *)(iVar3 + 0x28) << 0x1f) < 0) {
      uVar1 = *(ushort *)(iVar3 + 10);
    }
    else {
      uVar1 = *(ushort *)(iVar3 + 8);
    }
    *(uint *)(unaff_r4 + 0x80) = (uint)uVar1;
    *(undefined4 *)(unaff_r4 + 0x84) = 0;
    *(byte *)(iVar3 + 0x28) =
         *(byte *)(iVar3 + 0x28) & 0xfb | (byte)((*(byte *)(iVar3 + 0x28) & 1) << 2);
    func_0x0ca008c8();
    uVar2 = 0;
  }
  return uVar2;
}


