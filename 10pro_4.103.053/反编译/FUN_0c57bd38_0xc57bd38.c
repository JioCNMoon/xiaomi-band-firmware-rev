// FUN_0c57bd38 @ 0xc57bd38  (thumb)

undefined4 FUN_0c57bd38(int *param_1,int param_2,undefined4 param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  
  if (param_4 - 1U < 100) {
    if (param_2 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      piVar8 = *(int **)(param_2 + 0x28);
      if (piVar8 == (int *)0x0) {
        uVar2 = 0xfffffffd;
      }
      else {
        iVar1 = FUN_0c570804();
        if (*piVar8 == iVar1) {
          *param_5 = 0;
        }
        else {
          *param_5 = 1;
          (**(code **)(*param_1 + 0x40))(param_1,param_2);
          *piVar8 = iVar1;
        }
        uVar2 = FUN_0c916d80(param_4);
        switch(uVar2) {
        case 0:
          sVar6 = *(short *)((int)piVar8 + 0xe);
          sVar5 = (short)piVar8[3] + 1;
          sVar7 = (short)piVar8[4];
          sVar3 = *(short *)((int)piVar8 + 0x12);
          *(short *)(piVar8 + 3) = sVar5;
          break;
        case 1:
          sVar5 = (short)piVar8[3];
          sVar6 = *(short *)((int)piVar8 + 0xe) + 1;
          sVar7 = (short)piVar8[4];
          sVar3 = *(short *)((int)piVar8 + 0x12);
          *(short *)((int)piVar8 + 0xe) = sVar6;
          break;
        case 2:
          sVar5 = (short)piVar8[3];
          sVar7 = (short)piVar8[4] + 1;
          sVar6 = *(short *)((int)piVar8 + 0xe);
          sVar3 = *(short *)((int)piVar8 + 0x12);
          *(short *)(piVar8 + 4) = sVar7;
          break;
        case 3:
          sVar5 = (short)piVar8[3];
          sVar3 = *(short *)((int)piVar8 + 0x12) + 1;
          sVar6 = *(short *)((int)piVar8 + 0xe);
          sVar7 = (short)piVar8[4];
          *(short *)((int)piVar8 + 0x12) = sVar3;
          break;
        default:
          sVar5 = (short)piVar8[3];
          sVar6 = *(short *)((int)piVar8 + 0xe);
          sVar7 = (short)piVar8[4];
          sVar3 = *(short *)((int)piVar8 + 0x12);
        }
        sVar4 = *(short *)((int)piVar8 + 10) + 1;
        *(short *)((int)piVar8 + 10) = sVar4;
        FUN_0ca4ef40(4,0,0x2cc34194,0x2cc34040,sVar5,sVar6,sVar7,sVar3,sVar4);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


