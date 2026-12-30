// FUN_0c404954 @ 0xc404954  (thumb)

int * FUN_0c404954(int *param_1,undefined4 param_2,uint param_3,int param_4,byte param_5,
                  ushort param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int aiStack_48 [9];
  
  uVar4 = (uint)param_5;
  iVar1 = FUN_0c9dcac0(1);
  iVar2 = func_0x0c4c9448(param_2,0,0x14);
  aiStack_48[0] = iVar2;
  iVar3 = func_0x0c4c9448(param_2,0,0x15);
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
  aiStack_48[7] = (int)((uint)param_6 * ((iVar1 + (iVar3 >> 1)) - (iVar1 >> 1))) >> 8;
  aiStack_48[5] = (int)((uint)param_6 * ((iVar3 >> 1) + (iVar1 >> 1))) >> 8;
  aiStack_48[0] = -aiStack_48[7];
  aiStack_48[6] = aiStack_48[5];
  aiStack_48[1] = aiStack_48[0];
  aiStack_48[3] = aiStack_48[0];
  aiStack_48[4] = aiStack_48[0];
  aiStack_48[2] = aiStack_48[5];
  if (param_4 == 3) {
    aiStack_48[1] = 0;
    aiStack_48[3] = 0;
    aiStack_48[5] = 0;
    aiStack_48[7] = 0;
  }
  else if (param_4 == 4) {
    func_0x0c4c8980(aiStack_48,0,0x20);
  }
  else if (param_4 == 2) {
    aiStack_48[0] = 0;
    aiStack_48[2] = 0;
    aiStack_48[4] = 0;
    aiStack_48[6] = 0;
  }
  if (param_3 < 0x21) {
    switch(param_3) {
    case 1:
    case 4:
    case 0x10:
      goto LAB_0c404a42;
    case 2:
    case 0x20:
      if (uVar4 != 0) {
        iVar3 = aiStack_48[uVar4 * 2 + 3];
        *param_1 = aiStack_48[uVar4 * 2 + 2];
        param_1[1] = iVar3;
        return param_1;
      }
      *param_1 = aiStack_48[0];
      param_1[1] = aiStack_48[1];
      return param_1;
    default:
LAB_0c404a18:
      FUN_0c130d20(4,0x2cb88cfc,0x2cb88cf0,0x2cd1a05c,param_3);
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    case 8:
      if (uVar4 != 2) {
        aiStack_48[6] = aiStack_48[uVar4 * 2];
        aiStack_48[7] = aiStack_48[uVar4 * 2 + 1];
      }
      *param_1 = aiStack_48[6];
      param_1[1] = aiStack_48[7];
      return param_1;
    }
  }
  if ((param_3 != 0x40) && (param_3 != 0x80)) goto LAB_0c404a18;
LAB_0c404a42:
  iVar3 = aiStack_48[uVar4 * 2 + 1];
  *param_1 = aiStack_48[uVar4 * 2];
  param_1[1] = iVar3;
  return param_1;
}


