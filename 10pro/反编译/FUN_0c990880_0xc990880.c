// FUN_0c990880 @ 0xc990880  (thumb)

undefined4 FUN_0c990880(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  
  *(undefined4 *)(unaff_r4 + 0x94) = param_2;
  *(undefined4 *)(unaff_r4 + 0x98) = param_2;
  uVar2 = func_0x0ca00608(&UNK_0ca50355,*(undefined2 *)(in_r12 * unaff_r5 + param_4 + 0xc));
  *(undefined4 *)(unaff_r4 + 0x78) = uVar2;
  *(byte *)(unaff_r4 + 0x90) = *(byte *)(unaff_r4 + 0x90) | 1;
  bVar1 = *(byte *)(*(int *)(unaff_r4 + 0x68) + 0x28);
  *(byte *)(*(int *)(unaff_r4 + 0x68) + 0x28) = bVar1 & 0xfb | (byte)((bVar1 & 1) << 2);
  return 1;
}


