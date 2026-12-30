// FUN_0c0c75f8 @ 0xc0c75f8  (thumb)

int FUN_0c0c75f8(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int in_r12;
  uint in_lr;
  
  while( true ) {
    uVar2 = param_4 | in_lr << 0x10 | (uint)*(byte *)(param_3 + 2);
    if (uVar2 <= param_2) {
      if (param_2 <= uVar2) {
        return param_3 + 3;
      }
      unaff_r6 = unaff_r5 + 1;
      unaff_r5 = unaff_r4;
    }
    if (unaff_r5 <= unaff_r6) break;
    uVar2 = unaff_r6 + unaff_r5 >> 1;
    iVar1 = in_r12 * uVar2 + 4;
    param_3 = param_1 + iVar1;
    in_lr = (uint)*(byte *)(param_1 + iVar1);
    param_4 = (uint)*(byte *)(param_3 + 1) << 8;
    unaff_r4 = unaff_r5;
    unaff_r5 = uVar2;
  }
  return 0;
}


