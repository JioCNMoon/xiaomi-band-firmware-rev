// FUN_0c6517f4 @ 0xc6517f4  (thumb)

int FUN_0c6517f4(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  uint uVar3;
  char in_NG;
  char in_OV;
  uint in_stack_00000008;
  undefined1 in_stack_0000000c;
  undefined1 auStack_19 [5];
  
  if (in_NG != in_OV) {
    *(uint *)(unaff_r4 + 0x18) = unaff_r4;
    *(uint *)(param_2 + 0x14) = unaff_r4;
    if (cRam20126d34 == '\0') {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_0c603830();
      uVar3 = *(uint *)(iVar1 + 0x70);
      if (uVar3 == param_1) {
        auStack_19[0] = (undefined1)*(undefined2 *)(param_2 + 8);
        FUN_0c130d20(6,0x2cc161dc,0x2cb9da58,0x2cd4b824);
        iVar1 = FUN_0c603830();
        iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 0x68),uVar3 & 0xffff,auStack_19,1);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cc16210,0x2cb9da58,0x2cd4b824,iVar1);
        }
      }
      else {
        FUN_0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b824,param_1);
        iVar1 = -1;
      }
      FUN_0c130d20(6,0x2cc16234,0x2cb9da58,0x2cd4b824,iVar1);
    }
    return iVar1;
  }
  FUN_0c130d20(6,0x2cc16254,0x2cb9da58,0x2cd4b804);
  iVar1 = FUN_0c603830();
  uVar3 = *(uint *)(iVar1 + 0x2c);
  if (uVar3 == unaff_r4) {
    in_stack_00000008 = (uint)*(ushort *)(param_2 + 8);
    in_stack_0000000c = *(undefined1 *)(param_2 + 10);
    iVar1 = FUN_0c603830();
    iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&stack0x00000008,5);
    FUN_0c130d20(6,0x2cc1628c,0x2cb9da58,0x2cd4b804);
    if (iVar1 != 0) {
      uVar2 = 6;
LAB_0c651902:
      FUN_0c130d20(uVar2,0x2cc16210,0x2cb9da58,0x2cd4b804);
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_0c603830();
    uVar3 = *(uint *)(iVar1 + 0x30);
    if (uVar3 == unaff_r4) {
      in_stack_00000008 = CONCAT31(in_stack_00000008._1_3_,*(undefined1 *)(param_3 + 8));
      FUN_0c130d20(6,0x2cc162c0,0x2cb9da58,0x2cd4b804);
      iVar1 = FUN_0c603830();
      iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&stack0x00000008,1);
      if (iVar1 != 0) {
        uVar2 = 3;
        goto LAB_0c651902;
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b804);
      iVar1 = -1;
    }
  }
  return iVar1;
}


