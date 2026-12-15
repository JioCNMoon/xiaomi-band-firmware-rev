// FUN_0c54f0e0 @ 0xc54f0e0  (thumb)

void FUN_0c54f0e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = FUN_0ca3dfe4(0x2cc2edd8,0x30,0);
  uStack_28 = (undefined4)((ulonglong)uVar3 >> 0x20);
  coprocessor_loadlong(0xc,in_cr2,unaff_r8 + 0x308);
  piVar2 = *(int **)((int)uVar3 + 4);
  uStack_24 = param_4;
  (**(code **)(*piVar2 + 0x18))(piVar2,(int)uVar3,&uStack_28,iVar1,0);
  return;
}


