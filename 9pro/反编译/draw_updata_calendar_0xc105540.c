// draw_updata_calendar @ 0xc105540  (thumb)

uint draw_updata_calendar(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c0ffbb0();
  iVar2 = FUN_0c0ffbb0(param_1,param_3);
  uVar3 = *(byte *)(iVar1 + 8) & 0xf;
  if ((((*(byte *)(iVar1 + 8) & 0xf) != 0) ||
      (uVar4 = uVar3, iVar1 != *(int *)(param_1 + 0x10) + 0x38)) &&
     ((uVar4 = *(byte *)(iVar2 + 8) & 0xf, (*(byte *)(iVar2 + 8) & 0xf) != 0 ||
      (iVar2 != *(int *)(param_1 + 0x10) + 0x38)))) {
    if (param_4 == 1) {
      if ((uVar3 == 3) && (uVar4 == 3)) {
        uVar4 = FUN_0c0feefc(iVar1,iVar2);
      }
      else {
        uVar4 = FUN_0c0feb7c(param_1,iVar1);
      }
    }
    else {
      uVar4 = FUN_0c1013c8(param_1,iVar1);
    }
  }
  return uVar4;
}


