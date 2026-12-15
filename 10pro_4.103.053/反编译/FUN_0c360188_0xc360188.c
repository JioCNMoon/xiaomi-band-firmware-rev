// FUN_0c360188 @ 0xc360188  (thumb)

undefined4 FUN_0c360188(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_1 == 0) {
    return 7;
  }
  if (param_2 != 0) {
    FUN_0ca4584c(0x200d34c4);
    iVar1 = FUN_0c348094(uRam20102c7c,0xc35fcd9,param_1);
    FUN_0ca458a8(0x200d34c4);
    if (iVar1 != 0) {
      puVar2 = (uint *)FUN_0ca57fd4(param_2 * 4);
      if (puVar2 == (uint *)0x0) {
        uVar4 = 3;
      }
      else {
        iVar1 = 0;
        puVar5 = puVar2;
        do {
          iVar3 = iVar1 * 2;
          iVar1 = iVar1 + 0x1a;
          puVar6 = puVar5 + 1;
          *puVar5 = (uint)*(ushort *)(param_1 + iVar3);
          puVar5 = puVar6;
        } while (puVar6 != puVar2 + param_2);
        iVar1 = FUN_0cb90040(puVar2,param_2);
        FUN_0ca57f88(puVar2);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          iVar3 = FUN_0c367338(3);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfee88,0x2cda0f18,iVar1);
          }
          uVar4 = 1;
        }
      }
      return uVar4;
    }
    return 0x33;
  }
  return 7;
}


