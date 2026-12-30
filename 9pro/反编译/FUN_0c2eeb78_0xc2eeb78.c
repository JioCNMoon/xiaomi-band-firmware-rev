// FUN_0c2eeb78 @ 0xc2eeb78  (thumb)

void FUN_0c2eeb78(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 != param_1) {
    uVar1 = FUN_0c210038();
    for (uVar5 = 0; uVar2 = interconnect_state_clear(uVar1), uVar5 < uVar2; uVar5 = uVar5 + 1) {
      puVar3 = (undefined4 *)FUN_0c1c073c(uVar1,uVar5);
      iVar4 = FUN_0c474846(*puVar3,0x2c6effbc);
      if (iVar4 != 0) {
        if (param_2 == 2) {
          FUN_0c1bbaba();
        }
        else {
          FUN_0c1bba44(puVar3,1);
        }
      }
    }
  }
  return;
}


