// FUN_0c0e4038 @ 0xc0e4038  (thumb)

int FUN_0c0e4038(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1[0x39] == 0) {
    if (*(code **)*param_1 == (code *)0x0) {
      iVar4 = -0x26;
    }
    else {
      iVar4 = (**(code **)*param_1)();
      if (-1 < iVar4) {
        return iVar4;
      }
    }
    FUN_0c130d20(3,0x2cb24688,0x2ccbe440);
  }
  else {
    iVar4 = param_1[0x3b];
    if ((int)((param_4 - iVar4) - (uint)(param_3 < (uint)param_1[0x3a])) < 0 !=
        (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < (uint)param_1[0x3a])))
       ) {
      iVar4 = param_3 * 8;
      do {
        pcVar2 = *(code **)*param_1;
        if (pcVar2 != (code *)0x0) {
          uVar5 = (*pcVar2)((undefined4 *)*param_1,pcVar2,*(undefined4 *)(param_1[0x39] + iVar4),
                            ((undefined4 *)(param_1[0x39] + iVar4))[1],1);
          pcVar2 = (code *)((ulonglong)uVar5 >> 0x20);
          if ((int)uVar5 == 1) {
            return 1;
          }
        }
        iVar1 = FUN_0c0e3d10(param_1,pcVar2,param_3,param_4);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cb246b4,0x2ccbe440,iVar1,param_3,param_4);
          return iVar1;
        }
        pcVar2 = *(code **)(*param_1 + 0x18);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(*param_1,pcVar2,*(undefined4 *)(param_1[0x39] + iVar4),
                    ((undefined4 *)(param_1[0x39] + iVar4))[1]);
        }
        uVar3 = param_1[0x3a];
        iVar1 = param_1[0x3b];
        if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar3)) < 0 ==
            (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar3)))) {
          FUN_0c124180(0x2cb24464,0xb7,0);
          break;
        }
        param_1[0x3a] = uVar3 - 1;
        param_1[0x3b] = iVar1 + -1 + (uint)(uVar3 != 0);
        func_0x0c4c7d80(param_1[0x39] + iVar4,param_1[0x39] + iVar4 + 8,((uVar3 - 1) - param_3) * 8)
        ;
        iVar1 = param_1[0x3b];
      } while ((int)((param_4 - iVar1) - (uint)(param_3 < (uint)param_1[0x3a])) < 0 !=
               (SBORROW4(param_4,iVar1) !=
               SBORROW4(param_4 - iVar1,(uint)(param_3 < (uint)param_1[0x3a]))));
    }
    iVar4 = -0x1c;
  }
  return iVar4;
}


