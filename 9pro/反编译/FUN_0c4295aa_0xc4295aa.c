// FUN_0c4295aa @ 0xc4295aa  (thumb)

void FUN_0c4295aa(int param_1,int param_2,undefined4 param_3,ushort param_4)

{
  uint unaff_r4;
  undefined2 unaff_r5;
  
  for (; param_4 < unaff_r4; param_4 = param_4 + 1) {
    *(undefined2 *)(*(int *)(param_2 + 4) + (uint)param_4 * 2) = unaff_r5;
    unaff_r4 = (uint)*(ushort *)(param_1 + 0x82);
  }
  *(undefined2 *)(param_2 + 0x18) = 0;
  FUN_0c3be500();
  return;
}


