// FUN_0c47ba84 @ 0xc47ba84  (thumb)

void FUN_0c47ba84(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar8 = param_2;
  FUN_0c130d20(6,0x2cba4164,0x2cba48a8,0x2cd231c8,param_2);
  if ((param_2 < 2) && (param_3 == 6)) {
    FUN_0c9d9a94(0x280000);
    FUN_0c130d20(6,0x2cba4180,0x2cba48a8,0x2cd231c8,uVar8);
    FUN_0c4056b0();
    if (puRam20111478[3] != 0) {
      func_0x0c4c7ba8();
    }
    puVar6 = (undefined4 *)*puRam20111478;
    uVar5 = puVar6[8];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    uVar4 = *puVar6;
    FUN_0c130d20(4,0x2cba4194,0x2cba48a8,0x2cd231c8,uVar4,uVar3,uVar2,uVar5);
    if (*(int *)*puRam20111478 == 1) {
      FUN_0c47b3d0((int *)*puRam20111478,2);
    }
    else {
      puVar7 = puVar6 + 2;
      iVar1 = FUN_0c479c00(puVar7);
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cba41cc,0x2cba48a8,0x2cd231c8,uVar4,uVar3,uVar2,uVar5);
      }
      else {
        FUN_0c47a324();
        uVar3 = *(undefined4 *)(iVar1 + 0x18);
        uVar4 = *(undefined4 *)(iVar1 + 0x38);
        FUN_0c130d20(4,0x2cba41f8,0x2cba48a8,0x2cd231c8,uVar4,uVar3,uVar2,uVar5);
        if (*(int *)(iVar1 + 0x18) < 3) {
          FUN_0c130d20(6,0x2cba4220,0x2cba48a8,0x2cd231c8,*(int *)(iVar1 + 0x18),uVar3,uVar2,uVar5);
          FUN_0c477768(iVar1,600);
          FUN_0c9d9a94(0x280000);
          FUN_0c9d9860(0x280000);
          return;
        }
        FUN_0c130d20(6,0x2cba4250,0x2cba48a8,0x2cd231c8,uVar4,uVar3,uVar2,uVar5);
        FUN_0c47a3b8(puVar7);
        FUN_0c478860(*puVar7,puVar6[3],puVar6[4],puVar6[5],puVar6[6],puVar6[7],puVar6[8],puVar6[9],
                     puVar6[10],puVar6[0xb],puVar6[0xc],puVar6[0xd],puVar6[0xe],puVar6[0xf]);
      }
      FUN_0c4056b0();
      FUN_0c130d20(3,0x2cba3ff4,0x2cba48a8,0x2cd230d8);
      FUN_0c9d9860(0x280000);
    }
  }
  return;
}


