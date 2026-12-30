// FUN_0c14c340 @ 0xc14c340  (thumb)

undefined4
FUN_0c14c340(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c152278(param_1,param_2,&param_5,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = (**(code **)((*param_4 & 3) * 4 + 0x2c65f778))
                      (*param_4 & 0xfffffffc,param_2,param_3,param_4[1]);
    FUN_0c14c22c(*param_4 & 0xfffffffc);
    *(byte *)(param_5 + 3) =
         *(byte *)(param_5 + 3) & 3 | (byte)((((uint)*(byte *)(param_5 + 3) << 0x1a) >> 0x1c) << 2);
    if ((int)((ulonglong)uVar2 >> 0x20) != 6) {
      *(undefined8 *)param_4 = uVar2;
      return 0;
    }
    *param_4 = 0;
    param_4[1] = 3;
  }
  return 0xffffffff;
}


