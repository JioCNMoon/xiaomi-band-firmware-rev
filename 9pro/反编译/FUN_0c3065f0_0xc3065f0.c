// FUN_0c3065f0 @ 0xc3065f0  (thumb)

void FUN_0c3065f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_28;
  undefined4 uStack_24;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar2 = param_1, param_3 == 0)) {
    iVar2 = FUN_0c064b8a(0x2c6f0db6,0x98,0);
  }
  iStack_28 = *(int *)(iVar2 + 8);
  uStack_24 = *(undefined4 *)(iVar2 + 0xc);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1a6d,0);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1a7d,5,0);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1a91,uRam20097ed8 / 1000000,
               (uRam20097ed8 / 10000) % 100);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1aa7);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c657a17,0x2c6f1ac0,0x2c6f1ab7,0x2c6f1ab2);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6550d2,0x2c6f1acb,0x2c6f1ac5);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6584fa,0x2c6f1ad1);
  uVar5 = 0x2c6f1ad6;
  uVar4 = 0x2c6f1adf;
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c657a17,0x2c6f1ae4,0x2c6f1adf,0x2c6f1ad6);
  if ((-1 < (int)(uRame000ef44 << 8)) && ((uRame000ef44 >> 0x14 & 0xf) == 1)) {
    FUN_0c306538(param_2,param_3,&iStack_28,0x2c6584fa,0x2c6f1ae9,uVar4,uVar5);
  }
  uVar1 = uRame000ed00;
  uVar3 = uRame000ed00 & 0xf;
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1aee,0x2c6f1b2a,uVar3,0x2c6f1b25,0x2c6f1b22);
  FUN_0c306538(param_2,param_3,&iStack_28,0x2c6f1b32,uVar1 >> 0x18,(uVar1 << 8) >> 0x1c,
               (uVar1 << 0x10) >> 0x14,uVar3);
  uVar1 = -iStack_28;
  if (iStack_28 < 0) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + uVar1;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  }
  return;
}


