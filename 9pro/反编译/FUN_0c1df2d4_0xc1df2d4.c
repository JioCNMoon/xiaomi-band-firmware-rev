//  @ 0xc1df2d4  (thumb)

undefined4 FUN_0c1df2d4(undefined4 param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_34;
  undefined1 auStack_30 [12];
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c1c1780(param_2);
  if (iVar1 == 1) {
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uVar2 = func_0x0c1d7dd4(param_2);
    iVar1 = func_0x0c434c78(uVar2,0x2c6ae8ce);
    if ((iVar1 == 0) && (iVar1 = func_0x0c1d98ac(auStack_30,param_2,2), iVar1 == 0)) {
      iVar1 = FUN_0c1dbd46(auStack_30,&uStack_24,0xc,&iStack_34);
      func_0x0c4744c8(auStack_30);
      if ((iVar1 == 0) && (iStack_34 == 0xc)) {
        if (iStack_20 == 0x5aa521e0) {
          *param_3 = uStack_24;
          return 1;
        }
      }
      else {
        func_0x0c1d97ec(2,0x2c684078,0xdf,0x2c684ca2,0x2c67dae6);
      }
    }
  }
  else if (iVar1 == 0) {
    if (**(int **)(param_2 + 8) != 0x5aa521e0) {
      return 0;
    }
    *(byte *)param_3 = (byte)*param_3 & 0x1f;
    *(byte *)param_3 = *param_2 & 0x1f;
    *param_3 = *param_3 & 0xffe003ff | ((uint)(*(int *)param_2 << 0xb) >> 0x15) << 10;
    *(ushort *)((int)param_3 + 2) =
         *(ushort *)((int)param_3 + 2) & 0x1f |
         (ushort)((((uint)*(ushort *)(param_2 + 2) << 0x10) >> 0x15) << 5);
    return 1;
  }
  return 0;
}


