// FUN_0c3d972c @ 0xc3d972c  (thumb)

int FUN_0c3d972c(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 *in_stack_00000000;
  undefined4 *puVar5;
  
  pbVar1 = (byte *)FUN_0c3a09a0();
  iVar3 = param_1;
  pbVar2 = pbVar1;
  puVar5 = in_stack_00000000;
  FUN_0c3d83c4(1,0x2cc1952c,0x2cc19508,0x376,param_1,pbVar1,in_stack_00000000);
  if (pbVar1 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2cc18cf0,0x379,0);
LAB_0c3d97f6:
    FUN_0c3d83c4(1,0x2cc19360,0x2cbe98d4,0xf8,iVar3,pbVar2,puVar5);
    return unaff_r5;
  }
  if (*(int *)(pbVar1 + 0x30) != 0) {
    return *(int *)(pbVar1 + 0x30);
  }
  if (in_stack_00000000 != (undefined4 *)0x0) {
    FUN_0c9c2d70(pbVar1,*in_stack_00000000);
  }
  unaff_r5 = FUN_0c3d8380(param_1);
  iVar3 = unaff_r5;
  FUN_0c3d83c4(1,0x2cc1957c,0x2cc19508,0x385,unaff_r5,pbVar2,puVar5);
  if (*(int *)(pbVar1 + 0x30) == 0) {
    *(int *)(pbVar1 + 0x30) = unaff_r5;
    FUN_0c3a09c8(unaff_r5,pbVar1);
    if (pbVar1[0x14] != 0) goto LAB_0c3d97f6;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      if (*(int *)(pbVar1 + 4) != 0) {
        pbVar2 = *(byte **)(pbVar1 + 8);
        goto LAB_0c3d97b0;
      }
    }
    else if (*pbVar1 >> 1 != 0) {
      pbVar2 = pbVar1 + 1;
LAB_0c3d97b0:
      FUN_0c3d83c4(1,0x2cc193dc,0x2cbe98d4,0x102,pbVar2);
      iVar3 = FUN_0c28646c(*(undefined4 *)(pbVar1 + 0xc),*(undefined4 *)(pbVar1 + 0x18));
      if (iVar3 == 0) {
        pbVar1[0x14] = 1;
        return unaff_r5;
      }
      goto LAB_0c3d9810;
    }
    FUN_0c3d83c4(1,0x2cc193a0,0x2cbe98d4,0xfc,iVar3);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0ca3dfe4(0x2cc18cf0,0x2e6,0);
LAB_0c3d9810:
    FUN_0c3d83e8(3,0x2cc19410,0x2cbe98d4,0x106);
    uVar4 = 0xfffffffe;
  }
  FUN_0c3d83e8(3,0x2cc195b8,0x2cc19508,0x38d,uVar4);
  return unaff_r5;
}


