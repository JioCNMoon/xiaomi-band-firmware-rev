// FUN_0c5f7f00 @ 0xc5f7f00  (thumb)

void FUN_0c5f7f00(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_94;
  int aiStack_90 [10];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_48;
  
  func_0x0c595e50(param_2,0xc5f7d11,0x2f,0);
  func_0x0c595e50(param_2,0xc5f7b4d,0x19,0);
  func_0x0c5966b0(param_2,0xc5f7ca1);
  if ((((0 < *(int *)(param_2 + 0x44)) && (0 < *(int *)(param_2 + 0x48))) &&
      (*(int *)(param_2 + 0x50) != 0)) && (*(int *)(param_2 + 0x54) != 0)) {
    FUN_0c5f7c10(param_2,*(undefined4 *)(param_2 + 0x4c));
  }
  func_0x0c5963e8(param_2,0x2cc44ecc);
  uStack_94 = CONCAT13(uStack_94._3_1_,0x990000);
  uStack_94 = CONCAT22(uStack_94._2_2_,0x9999);
  func_0x0c597000(param_2,uStack_94,0);
  uVar1 = func_0x0c596de8(param_2);
  uVar2 = func_0x0c596fa0(param_2);
  iVar4 = *(int *)(param_2 + 0x44);
  if (((((0 < iVar4) && (iVar3 = *(int *)(param_2 + 0x48), 0 < iVar3)) &&
       (((uVar1 & 0x60000000) == 0 || ((uVar1 & 0x60000000) == 0x60000000)))) &&
      (((uVar2 & 0x60000000) == 0 || ((uVar2 & 0x60000000) == 0x60000000)))) &&
     ((0 < (int)uVar1 && (0 < (int)uVar2)))) {
    iVar4 = (int)(iVar4 + uVar1 * 0x100 + -1) / iVar4;
    iVar3 = (int)(iVar3 + uVar2 * 0x100 + -1) / iVar3;
    if ((*(int *)(param_2 + 0x50) != iVar4) || (*(int *)(param_2 + 0x54) != iVar3)) {
      if ((*(int *)(param_2 + 0x50) != 0) && (*(int *)(param_2 + 0x54) != 0)) {
        FUN_0c5f7c10(param_2,*(undefined4 *)(param_2 + 0x4c));
      }
      func_0x0c5965f0(param_2,iVar4);
      func_0x0c596950(param_2,iVar3);
      if ((((0 < *(int *)(param_2 + 0x44)) && (0 < *(int *)(param_2 + 0x48))) &&
          (*(int *)(param_2 + 0x50) != 0)) && (*(int *)(param_2 + 0x54) != 0)) {
        FUN_0c5f7c10(param_2,*(undefined4 *)(param_2 + 0x4c));
      }
    }
  }
  func_0x0c595d30(aiStack_90);
  uStack_68 = 0;
  aiStack_90[1] = 0xc5f7ca1;
  uStack_64 = 0xcf000000;
  uStack_60 = 0x45610000;
  uStack_5c = 2000;
  uStack_48 = 0xffff;
  aiStack_90[0] = param_2;
  func_0x0c597680(aiStack_90);
  return;
}


