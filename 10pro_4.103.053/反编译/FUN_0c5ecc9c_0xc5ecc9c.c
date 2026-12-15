// FUN_0c5ecc9c @ 0xc5ecc9c  (thumb)

void FUN_0c5ecc9c(int *param_1,undefined1 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *param_1;
  if (iVar3 < 0) {
    auStack_f0[0] = 0;
    iVar3 = FUN_0c287824(0x2cdbc29c,0,auStack_f0,1,0);
    *param_1 = iVar3;
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3fa84,0x2cc3f990,0x2cc3faa4,*puVar2);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3fab0,0x2cc3f990,0x2cc3faa4);
    iVar3 = *param_1;
  }
  func_0x0c596e18(auStack_f0,0,200);
  uStack_28 = *param_3;
  uStack_24 = param_3[1];
  auStack_f0[0] = CONCAT31(auStack_f0[0]._1_3_,0xb);
  uVar4 = (uint)uRam2cdbc2a0;
  uStack_e8 = param_2;
  uVar1 = FUN_0c287554(iVar3,auStack_f0,uVar4);
  if (uVar1 != uVar4) {
    FUN_0ca4ef40(3,0,0x2cc3fc24,0x2cc3f990,0x2cc3fc40,*param_1);
  }
  return;
}


