// FUN_0c156ee4 @ 0xc156ee4  (thumb)

void FUN_0c156ee4(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  uVar2 = FUN_0c1561d4();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c47505a(param_1,*(undefined4 *)(param_2 + 0x4c),(int)uVar2,uVar1,0);
  FUN_0c14c0d0(param_1,extraout_r1,(int)uVar2,uVar1);
  return;
}


