// FUN_0c56e2a8 @ 0xc56e2a8  (thumb)

void FUN_0c56e2a8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  iVar5 = param_1 + 0x20;
  FUN_0c5567c4(iVar5);
  *(undefined8 *)(param_1 + 0x40) = 0;
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0c9173cc(auStack_58,0x40);
  iVar1 = FUN_0c556ae4(iVar5,auStack_58,0x406,0x1b6);
  if (-1 < iVar1) {
    FUN_0ca4ef40(6,0,0x2cc31e60,0x2cc31c4c,auStack_58);
    FUN_0c56d858(param_1);
    FUN_0c556500(iVar5);
    func_0x0c596e18(param_1 + 0x48,0,0x20);
    FUN_0c56e228();
    FUN_0c56ca80(param_1 + 0x78);
    uVar7 = FUN_0ca4fa14(0);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    FUN_0c56ddf0(param_1,uVar4,(int)uVar7,uVar4,0);
    uVar6 = (uint)uRam2ce0a79c;
    uStack_5c = 0;
    uStack_60 = 0xb;
    uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_60,uVar6);
    if (uVar2 != uVar6) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc31e34,0x2cc31c4c,*puVar3);
    }
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc31e4c,0x2cc31c4c,*puVar3);
  return;
}


