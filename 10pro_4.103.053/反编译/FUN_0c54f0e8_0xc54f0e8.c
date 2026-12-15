// FUN_0c54f0e8 @ 0xc54f0e8  (thumb)

void FUN_0c54f0e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0ca3dfe4(0x2cc2edd8,0x30,param_1);
  uStack_28 = (undefined4)((ulonglong)uVar2 >> 0x20);
  coprocessor_loadlong(0xc,in_cr2,unaff_r8 + 0x308);
  piVar1 = *(int **)((int)uVar2 + 4);
  uStack_24 = param_4;
  (**(code **)(*piVar1 + 0x18))(piVar1,(int)uVar2,&uStack_28,param_1,0);
  return;
}


