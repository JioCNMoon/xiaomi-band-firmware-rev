// FUN_0c40390c @ 0xc40390c  (FUN_0c3a2658)

void FUN_0c40390c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar1 = func_0x0c9b2f3c();
  if (iVar1 == 2) {
    func_0x0c4c8090(param_1);
    func_0x0c130d20(6,0x2cb88b14,0x2cb88b08,0x2cd19a7c,uRam200cec70);
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar2 = 0xffffff9c;
    }
    else {
      uVar2 = 0;
    }
    func_0x0c4c8930(aiStack_68);
    uStack_40 = 0x80000000;
    aiStack_68[1] = 0xc4c36b1;
    uStack_3c = 0;
    uStack_58 = 0;
    uStack_38 = 200;
    uStack_48 = 0x1c05a16d;
    aiStack_68[0] = param_1;
    uStack_44 = uVar2;
    func_0x0c4c7ce0(aiStack_68);
    func_0x0c9b39e0(0x2cb88b0c);
  }
  else {
    func_0x0c4c7c48(param_1,0);
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != -1) {
    iRam2010d3a0 = param_1;
    func_0x0c223b84(0x2010d3a0,&UNK_0c4c39b9,iVar1,0,iVar1,0);
  }
  return;
}


