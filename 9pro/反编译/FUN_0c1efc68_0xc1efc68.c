// FUN_0c1efc68 @ 0xc1efc68  (thumb)

void FUN_0c1efc68(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar1 = FUN_0c1c098c(0x2c68d9d8);
  if ((iVar1 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x2c)) {
    uVar6 = *param_2;
    iVar1 = FUN_0c1ba64c(uVar6,0,param_3,0x2c,param_4);
    if (iVar1 != 0x27d1) {
      iVar2 = FUN_0c1ba2b8(uVar6,0);
      iVar3 = FUN_0c1ba2c6(uVar6,0);
      iVar1 = iVar1 - (iVar3 + iVar2);
    }
    for (uVar7 = 0; uVar4 = interconnect_state_clear(uVar6), uVar7 < uVar4; uVar7 = uVar7 + 1) {
      uVar5 = FUN_0c1c073c(uVar6,uVar7);
      FUN_0c1b913a(uVar5,(int)(short)iVar1);
    }
  }
  return;
}


