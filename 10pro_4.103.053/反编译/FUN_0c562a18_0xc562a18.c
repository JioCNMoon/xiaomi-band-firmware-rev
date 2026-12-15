// FUN_0c562a18 @ 0xc562a18  (thumb)

void FUN_0c562a18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  
  iVar3 = *param_1;
  if (iVar3 < 0) {
    auStack_78[0] = 0;
    iVar3 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
    *param_1 = iVar3;
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar3,*puVar2);
      return;
    }
  }
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_44 = 1;
  auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
  uStack_70 = 0x5d18e5;
  uVar4 = (uint)uRam2ce06880;
  uStack_64 = 0;
  uStack_68 = param_3;
  uStack_60 = param_4;
  uStack_5c = param_2;
  uVar1 = FUN_0c287554(iVar3,auStack_78,uVar4);
  if (uVar1 != uVar4) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,param_2,0xffffffff,*puVar2);
  }
  return;
}


