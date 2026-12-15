// FUN_0c5b5944 @ 0xc5b5944  (thumb)

undefined4 FUN_0c5b5944(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  
  iVar1 = FUN_0c5b4ca8();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc380f4,0x2cc38010);
  }
  else {
    uVar5 = 1;
    func_0x0c596e18(&uStack_40,0,0x20);
    uStack_3f = (undefined1)param_3;
    uStack_40 = 1;
    uStack_3c = FUN_0ca4fa14(0);
    uStack_34 = 0;
    uStack_38 = param_4;
    if (param_2 == 2) {
      uStack_28 = *(undefined4 *)(param_1 + 8);
      uStack_40 = 1;
    }
    else {
      if (param_2 != 1) {
        FUN_0ca4ef40(3,0,0x2cc3810c,0x2cc38010,param_2);
        return 0;
      }
      uVar5 = 2;
      uStack_28 = *(undefined4 *)(param_1 + 4);
      uStack_40 = 2;
    }
    if (param_3 != 1) {
      FUN_0ca4ef40(6,0,0x2cc38124,0x2cc38010,uVar5,uStack_3f,param_4);
    }
    uVar4 = (uint)uRam2cdbc2a8;
    uVar2 = FUN_0c287554(iVar1,&uStack_40,uVar4);
    if (uVar2 == uVar4) {
      return 1;
    }
    puVar3 = (undefined4 *)FUN_0ca40254(uVar2);
    FUN_0ca4ef40(3,0,0x2cc38140,0x2cc38010,*puVar3);
  }
  return 0;
}


