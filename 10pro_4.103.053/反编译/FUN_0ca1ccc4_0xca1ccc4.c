// FUN_0ca1ccc4 @ 0xca1ccc4  (thumb)

uint FUN_0ca1ccc4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf8f78,0x1de,0);
  }
  else {
    uStack_20 = *(undefined8 *)(param_1 + 8);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_30 = 0x40;
    uStack_24 = 0;
    iStack_38 = iVar1 + 5;
    uStack_34 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_3;
    if (*(byte *)(iVar1 + 4) < 3) {
      FUN_0ca1ca60(*(undefined4 *)((uint)*(byte *)(iVar1 + 4) * 4 + 0x2ce26950),&iStack_38,1);
      if ((int)uStack_24 < 1) {
        return uStack_24;
      }
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uStack_24;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uStack_24);
      return uStack_24;
    }
  }
  FUN_0ca3dfe4(0x2ccf8f78,0x200,0x2cbbc434);
  return 0xffffffea;
}


