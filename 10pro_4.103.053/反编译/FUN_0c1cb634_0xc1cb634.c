// FUN_0c1cb634 @ 0xc1cb634  (thumb)

void FUN_0c1cb634(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_2c [24];
  
  uVar7 = *param_3;
  uVar2 = func_0x0c5975d8(uVar7);
  psVar3 = (short *)FUN_0ca4eea8(param_1,uVar7,uVar2);
  if (psVar3 == (short *)0x0) {
    uVar1 = *(ushort *)((int)param_3 + 6);
    if ((uint)*(ushort *)(param_3 + 1) <= (uint)uVar1) {
      uVar2 = FUN_0ca3dfe4(0x2cbc4e48,0x151);
      iVar4 = FUN_0ca4eea8(uVar2,0x2cbc4e98,0x20);
      if (iVar4 == 0) {
        *psVar3 = *psVar3 + 1;
      }
      return;
    }
    iVar5 = param_3[2];
    iVar6 = param_3[3];
    iVar4 = func_0x0c5975d8(*param_3);
    FUN_0ca4ecfc(auStack_2c,param_1 + iVar4,0x12);
    FUN_0c347cb4(auStack_2c,iVar5 * (uint)uVar1 + iVar6);
    *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
  }
  return;
}


