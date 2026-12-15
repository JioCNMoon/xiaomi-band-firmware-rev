// FUN_0c85ab90 @ 0xc85ab90  (thumb)

int FUN_0c85ab90(int *param_1,undefined4 param_2)

{
  int iVar1;
  int aiStack_130 [3];
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  FUN_0ca4ef40(6,0,0x2ccbe388,0x2ccbe0f8,0x2cdf64dc);
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf64dc,0x2ccbe24c);
    aiStack_130[0] = -1;
  }
  else {
    uStack_120 = 0x100;
    puStack_124 = auStack_118;
    uStack_11c = param_2;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 4))
              (aiStack_130,*(int *)(iRam20116644 + 0xc),4,&puStack_124);
    FUN_0ca4ef40(6,0,0x2ccbe498,0x2ccbe0f8,0x2cdf64dc,aiStack_130[0]);
    switch(aiStack_130[0]) {
    case 0:
      iVar1 = FUN_0c859ac8(auStack_118);
      *param_1 = iVar1;
      return -(uint)(iVar1 == 0);
    default:
      FUN_0ca4ef40(3,0,0x2ccbe4ac,0x2ccbe0f8,0x2cdf64dc,aiStack_130[0]);
      return aiStack_130[0];
    case 3:
    case 4:
    case 0xc:
    case 0xd:
      FUN_0c85a5d4();
      break;
    case 5:
      FUN_0c85a790();
      return aiStack_130[0];
    }
  }
  return aiStack_130[0];
}


