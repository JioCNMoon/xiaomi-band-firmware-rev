// FUN_0c9dbe08 @ 0xc9dbe08  (thumb)

undefined4 FUN_0c9dbe08(int *param_1,int *param_2)

{
  ushort uVar1;
  
  if ((short)*param_2 == 0) {
    FUN_0c130d20(4,0x2ccb5e14,0x2ccb5e08,0x2cdbfac4);
  }
  else {
    if (*param_2 == *param_1) {
      *(short *)param_1 = (short)*param_2;
      uVar1 = *(ushort *)((int)param_2 + 2);
      *(ushort *)((int)param_1 + 2) = uVar1;
      func_0x0ca01220(param_1[1],param_2[1],(uint)uVar1 << 1);
      func_0x0ca01220(param_1[2],param_2[2],(uint)*(ushort *)((int)param_2 + 2) << 2);
      func_0x0ca01220(param_1[3],param_2[3],(uint)*(ushort *)((int)param_2 + 2) << 2);
      func_0x0ca01220(param_1[4],param_2[4],(uint)*(ushort *)((int)param_2 + 2) << 2);
      return 1;
    }
    FUN_0c130d20(4,0x2ccb5e34,0x2ccb5e08,0x2cdbfac4);
  }
  return 0;
}


