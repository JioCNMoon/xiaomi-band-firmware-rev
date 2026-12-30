// FUN_0c3bf92c @ 0xc3bf92c  (thumb)

void FUN_0c3bf92c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte in_CY;
  
  iVar2 = unaff_r4 + param_2 + (uint)in_CY;
  uVar1 = *(int *)(unaff_r7 + 8) / 1000;
  uVar3 = param_4 * 0x3f + unaff_r6;
  *(uint *)(unaff_r5 + 0x28) = uVar3 + uVar1;
  *(uint *)(unaff_r5 + 0x2c) =
       unaff_r4 +
       (((iVar2 * 0x40 | param_4 >> 0x1a) - iVar2) - (uint)(param_4 * 0x40 < param_4)) +
       (uint)CARRY4(param_4 * 0x3f,unaff_r6) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x48),unaff_r5 + 0x28);
  return;
}


