// FUN_0c30b06c @ 0xc30b06c  (thumb)

undefined4 FUN_0c30b06c(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar4;
  
  uVar3 = ((param_4 ^ 4) << 0x1d) >> 0x1f;
  for (; param_2 != (int *)param_3; param_2 = (int *)*param_2) {
    uVar3 = uVar3 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(uint *)(unaff_r4 + 0xc) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r5 + 0x70);
  uVar4 = FUN_0c30ad84();
  *(undefined8 *)(unaff_r4 + 0x20) = uVar4;
  uVar3 = *(uint *)(*(int *)(unaff_r5 + 8) + 0xc0);
  iVar1 = (uint)uVar4 + uVar3;
  *(uint *)(unaff_r4 + 0x28) = uVar3;
  uVar2 = FUN_0c486984(iVar1 + -1,
                       ((int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4((uint)uVar4,uVar3)) -
                       (uint)(iVar1 == 0),uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r5 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x30) = *(undefined4 *)(unaff_r5 + 0x58);
  *(undefined4 *)(unaff_r4 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r5 + 0x6c);
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r5 + 0x68);
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r5 + 100);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r5 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  return 0;
}


