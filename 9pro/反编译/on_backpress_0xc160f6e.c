// on_backpress @ 0xc160f6e  (thumb)

undefined4 on_backpress(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar3 = FUN_0c14eba8(param_3,*param_1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c14eba8(param_3,*param_2);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((iVar1 == 6) || (uVar2 == 6)) {
    lVar5 = (ulonglong)uVar2 << 0x20;
  }
  else {
    lVar5 = func_0x0c4420fc((int)uVar3,(int)uVar4);
  }
  FUN_0c14c0d0(param_3,(int)((ulonglong)lVar5 >> 0x20),(int)uVar3,iVar1);
  FUN_0c14c0d0(param_3,extraout_r1,(int)uVar4,uVar2);
  return (int)lVar5;
}


