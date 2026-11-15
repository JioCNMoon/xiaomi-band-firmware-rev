//  @ 0xc38dae6  (thumb)

uint FUN_0c38dae6(uint *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int aiStack_24 [2];
  
  uVar6 = *(ushort *)((int)param_2 + 0xe) & 7;
  if (uVar6 == (*(ushort *)((int)param_1 + 0xe) & 7)) {
    switch(uVar6) {
    case 3:
      if (*param_1 == *param_2) {
        iVar5 = func_0x0c35d7e8(param_1);
        do {
          iVar1 = func_0x0c34f4f0(param_1);
          if (iVar5 == iVar1) {
            return 1;
          }
          func_0x0c34f774(aiStack_24,param_2,iVar5);
          iVar1 = func_0x0c34f4f0(param_2);
          if (aiStack_24[0] == iVar1) {
            return 0;
          }
          iVar1 = FUN_0c38dae6(iVar5 + 0x10,aiStack_24[0] + 0x10);
          iVar5 = iVar5 + 0x20;
        } while (iVar1 != 0);
      }
      break;
    case 4:
      if (*param_1 == *param_2) {
        uVar4 = 0;
        while( true ) {
          if (*param_1 <= uVar4) {
            return 1;
          }
          uVar2 = func_0x0c34f4a0(param_1,uVar4);
          uVar3 = func_0x0c34f4a0(param_2,uVar4);
          iVar5 = FUN_0c38dae6(uVar2,uVar3);
          if (iVar5 == 0) break;
          uVar4 = uVar4 + 1;
        }
        return 0;
      }
      break;
    case 5:
      uVar4 = func_0x0c34f70c(param_1,param_2);
      return uVar4;
    case 6:
      if (-1 < (int)((uint)(*(ushort *)((int)param_1 + 0xe) | *(ushort *)((int)param_2 + 0xe)) <<
                    0x16)) {
        return (uint)(param_1[1] == param_2[1] && *param_1 == *param_2);
      }
      uVar7 = func_0x0c34f558(param_1);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar8 = func_0x0c34f558(param_2);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar5 = func_0x0c4865e4((int)uVar7,uVar2,(int)uVar8,uVar3);
      if ((iVar5 != 0) && (iVar5 = func_0x0c4865a8((int)uVar7,uVar2,(int)uVar8,uVar3), iVar5 != 0))
      {
        return 1;
      }
      break;
    default:
      return 1;
    }
  }
  return 0;
}


