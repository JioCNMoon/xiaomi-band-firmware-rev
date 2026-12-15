// FUN_0c7fbe14 @ 0xc7fbe14  (thumb)

void FUN_0c7fbe14(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc85440,0x2cdea1e0);
  iVar2 = FUN_0c8aba0c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440,0x2cdea1e0);
    return;
  }
  if (puRam20113eac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)func_0x0c596910(0x34);
    puRam20113eac = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440,0x2cdea1e0);
      return;
    }
    uVar3 = FUN_0c7f69d8();
    puVar1 = puRam20113eac;
    puVar4[4] = uVar3;
    iVar5 = puVar1[4];
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440,0x2cdea1e0);
      if (puRam20113eac != (undefined4 *)0x0) {
        func_0x0c596b38();
      }
      puRam20113eac = (undefined4 *)0x0;
      return;
    }
  }
  else {
    iVar5 = puRam20113eac[4];
  }
  pcVar6 = *(code **)(iVar5 + 0x18);
  uVar3 = FUN_0ca4fa14(0);
  (*pcVar6)(iVar5,uVar3);
  puVar4 = puRam20113eac;
  uStack_24 = 0xc871e21;
  uStack_20 = 0;
  uStack_1c = 0;
  uVar3 = FUN_0c8ab0dc(iVar2);
  *puVar4 = uVar3;
  func_0x0c595e50(*puRam20113eac,0xc7fbae5,0x27,0);
  uVar3 = *puRam20113eac;
  puRam20113eac[0xc] = 0;
  FUN_0c7fbca4();
  func_0x0c596568(uVar3,0x5f,0);
  func_0x0c595d88(uVar3,0x5f,0);
  func_0x0c596f00(uVar3,10,0);
  func_0x0c597180(uVar3,10,0);
  func_0x0c596008(uVar3,1,0);
  func_0x0c595d68(uVar3,0,2);
  FUN_0c7fb430(uVar3);
  puVar4 = puRam20113eac;
  uVar3 = FUN_0c89e6e4(uVar3,uRam20113e80,0,0,0);
  puVar1 = puRam20113eac;
  puVar4[5] = uVar3;
  (**(code **)(puVar1[4] + 0x20))(puVar1[4],0x2cca8d2c);
  FUN_0c8ab47c(*puRam20113eac,0xc7fb401);
  FUN_0c8ab450(*puRam20113eac,1);
  FUN_0c8ab4ac(*puRam20113eac,0xc7fbd5d);
  FUN_0c8ab10c(*puRam20113eac,&uStack_24,0);
  return;
}


