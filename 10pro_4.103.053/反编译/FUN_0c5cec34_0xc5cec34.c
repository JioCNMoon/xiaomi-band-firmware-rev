// FUN_0c5cec34 @ 0xc5cec34  (thumb)

void FUN_0c5cec34(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [20];
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(6,0,0x2cc3c37c,0x2cc30850,param_1);
  if (param_2 == 0) {
    uStack_4 = 0x2cc30850;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3c358,apuStack_24);
    }
    return;
  }
  *(char *)(param_2 + 0xeb) = (char)param_1;
  func_0x0c596e18(auStack_38,0,0x20);
  if ((param_1 != 5) && (param_1 != 6)) {
    FUN_0ca4ef40(3,0,0x2cc3c38c,0x2cc30850,param_1);
    return;
  }
  uVar4 = (uint)uRam2cdbc318;
  auStack_38[0] = (char)param_1;
  uVar1 = FUN_0c287554(*(undefined4 *)(param_2 + 0x34),auStack_38,uVar4);
  if (uVar1 != uVar4) {
    uVar5 = *(undefined4 *)(param_2 + 0x34);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c3a0,0x2cc30850,0xffffffff,uVar5,*puVar2);
  }
  return;
}


