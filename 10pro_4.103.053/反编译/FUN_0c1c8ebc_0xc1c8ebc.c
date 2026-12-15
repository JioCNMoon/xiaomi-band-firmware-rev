// FUN_0c1c8ebc @ 0xc1c8ebc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c1c8ebc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort uStack_9a;
  int aiStack_98 [5];
  undefined2 uStack_84;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [64];
  
  func_0x0c596e18(auStack_80,0,0x28);
  func_0x0c596e18(auStack_58,0,0x40);
  aiStack_98[1] = 0;
  aiStack_98[2] = 0;
  aiStack_98[3] = 0;
  aiStack_98[4] = 0;
  aiStack_98[0] = 0;
  uStack_9a = 0;
  uStack_84 = 0;
  FUN_0c347c04(param_2,aiStack_98 + 1);
  FUN_0ca4ef40(6,0,0x2cbc2780,aiStack_98 + 1);
  if (param_3 == 1) {
    FUN_0c34a368(param_1,param_2,auStack_58,0x40);
    FUN_0ca4ef40(6,0,0x2cbc2798,auStack_58);
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0c34a4a4(param_1,param_2,auStack_58,0x40);
    FUN_0ca4ef40(6,0,0x2cbc27ac,auStack_58);
    uVar1 = FUN_0c34a3f0(param_1,param_2);
    FUN_0ca4ef40(6,0,0x2cbc27c4,uVar1);
    uVar1 = FUN_0c34a328(param_1,param_2);
    FUN_0ca4ef40(6,0,0x2cbc27e0,uVar1);
    uVar1 = FUN_0c34a568(param_1,param_2,1);
    FUN_0ca4ef40(6,0,0x2cbc27fc,uVar1);
    uVar1 = FUN_0c34a5b0(param_1,param_2,1);
    FUN_0ca4ef40(6,0,0x2cbc2818,uVar1);
    FUN_0c34a684(param_1,param_2,1);
    FUN_0ca4ef40(6,0,0x2cbc2830);
    FUN_0c34a640(param_1,param_2,1);
    FUN_0ca4ef40(6,0,0x2cbc2848);
    uVar1 = FUN_0c34a5f8(param_1,param_2,1);
    FUN_0ca4ef40(6,0,0x2cbc2864,uVar1);
    FUN_0c34a424(param_1,param_2,aiStack_98,&uStack_9a,&UNK_0c368391);
    if ((uStack_9a != 0) && (FUN_0ca4ef40(6,0,0x2cbc2888), uStack_9a != 0)) {
      iVar3 = 0;
      iVar2 = 0;
      do {
        FUN_0c3483cc(aiStack_98[0] + iVar3,auStack_80,0x28);
        FUN_0ca4ef40(6,0,0x2cbc28a0,iVar2,auStack_80);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x14;
      } while (iVar2 < (int)(uint)uStack_9a);
    }
    FUN_0ca57f88(aiStack_98[0]);
    return;
  }
  uVar1 = FUN_0c34a568(param_1,param_2,0);
  FUN_0ca4ef40(6,0,0x2cbc27fc,uVar1);
  uVar1 = FUN_0c34a5b0(param_1,param_2,0);
  FUN_0ca4ef40(6,0,0x2cbc2818,uVar1);
  FUN_0c34a684(param_1,param_2,0);
  FUN_0ca4ef40(6,0,0x2cbc2830);
  FUN_0c34a640(param_1,param_2,0);
  FUN_0ca4ef40(6,0,0x2cbc2848);
  uVar1 = FUN_0c34a5f8(param_1,param_2,0);
  FUN_0ca4ef40(6,0,0x2cbc2864,uVar1);
  return;
}


