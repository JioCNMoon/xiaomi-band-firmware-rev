// FUN_0c113c88 @ 0xc113c88  (thumb)

undefined4 FUN_0c113c88(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  lVar3 = FUN_0c123f1c(*(undefined4 *)(iVar2 + 8));
  if (-1 < lVar3) {
    *param_2 = 0x5941ff53;
    param_2[1] = 0xff;
    param_2[2] = *(undefined4 *)(iVar2 + 0x10);
    param_2[4] = *(int *)(iVar2 + 0x14) + -5;
    param_2[5] = 0;
    uVar4 = FUN_0c67e758((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),*(undefined4 *)(iVar2 + 0x10),0,
                         param_4);
    *(undefined8 *)(param_2 + 6) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar4;
    return 0;
  }
  uVar1 = trans_service_info_frame();
  return uVar1;
}


