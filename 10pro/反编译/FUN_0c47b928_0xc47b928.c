// FUN_0c47b928 @ 0xc47b928  (thumb)

void FUN_0c47b928(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2[3] != 0) {
    func_0x0c4c7ba8();
  }
  uVar4 = *(undefined4 *)*puVar2;
  FUN_0c130d20(4,0x2cba403c,0x2cba48a8,0x2cd23160,uVar4);
  piVar3 = (int *)*puVar2;
  if (*piVar3 == 0) {
    piVar6 = piVar3 + 2;
    iVar1 = FUN_0c479c00(piVar6);
    if (iVar1 != 0) {
      FUN_0c47a324();
      uVar4 = *(undefined4 *)(iVar1 + 0x18);
      uVar5 = *(undefined4 *)(iVar1 + 0x38);
      FUN_0c130d20(4,0x2cba4088,0x2cba48a8,0x2cd23160,uVar5,uVar4);
      iVar7 = *(int *)(iVar1 + 0x18);
      if (iVar7 < 3) {
        FUN_0c130d20(6,0x2cba40b0,0x2cba3e90,0x2cd23160,iVar7,uVar4);
        FUN_0c477768(iVar1,600);
        if (iRam20111478 == 0) {
          FUN_0c9d9860(0x280000);
        }
        else {
          FUN_0c130d20(6,0x2cba40dc,0x2cba48a8,0x2cd230a0,iVar7,uVar4);
          FUN_0c9d9a94(0x280000);
          FUN_0c47b6e4(iRam20111478);
        }
        FUN_0c130d20(3,0x2cba40f4,0x2cba48a8,0x2cd230a0,iVar7);
        FUN_0c4056b0();
        return;
      }
      FUN_0c130d20(6,0x2cba4110,0x2cba3e90,0x2cd23160,uVar5,uVar4);
      FUN_0c47a3b8(piVar6);
      FUN_0c478860(*piVar6,piVar3[3],piVar3[4],piVar3[5],piVar3[6],piVar3[7],piVar3[8],piVar3[9],
                   piVar3[10],piVar3[0xb],piVar3[0xc],piVar3[0xd],piVar3[0xe],piVar3[0xf]);
      goto LAB_0c47b9e4;
    }
    uVar5 = 0x2cba4058;
  }
  else {
    uVar5 = 0x2cba4130;
  }
  FUN_0c130d20(6,uVar5,0x2cba3e90,0x2cd23160,uVar4);
LAB_0c47b9e4:
  FUN_0c4056b0();
  FUN_0c130d20(3,0x2cba3ff4,0x2cba48a8,0x2cd230d8);
  FUN_0c9d9860(0x280000);
  return;
}


