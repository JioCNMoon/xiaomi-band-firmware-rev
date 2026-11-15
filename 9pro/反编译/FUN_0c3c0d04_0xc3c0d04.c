//  @ 0xc3c0d04  (thumb)

void FUN_0c3c0d04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  
  if (*(char *)(param_1 + 0x2a) != '\x01') {
    if (*(code **)(param_1 + 0x68) == (code *)0x0) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        return;
      }
      if (*(int *)(param_1 + 0x4c) == 0) {
        return;
      }
      func_0x0c1bc880();
      uVar4 = (**(code **)(param_1 + 0x5c))(param_1,*(undefined4 *)(param_1 + 0x48));
      sVar1 = (*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16);
      func_0x0c066740(param_1 + 0xcc,0x1fe);
      iVar8 = 0;
      for (uVar6 = 0; uVar6 < uVar4; uVar6 = uVar6 + 1) {
        iVar3 = (**(code **)(param_1 + 0x4c))
                          (param_1,(int)(short)uVar6,*(undefined4 *)(param_1 + 0x48));
        iVar5 = FUN_0c3bdcb2(param_1,uVar6);
        iVar7 = param_1 + iVar3 * 2;
        iVar3 = (int)*(short *)(iVar7 + 0xcc);
        if (iVar5 != 0) {
          if (iVar3 == 0) {
            if (*(char *)(param_1 + 0x92) == '\0') {
              sVar9 = (*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16);
            }
            else {
              iVar3 = (int)(short)((short)uVar6 - *(short *)(param_1 + 0x80));
              if ((iVar3 < 0) || ((int)(uint)*(ushort *)(param_1 + 0x98) <= iVar3))
              goto LAB_0c3c0dea;
              sVar9 = *(short *)(*(int *)(param_1 + 0x94) + iVar3 * 0x14 + 4);
            }
            sVar2 = func_0x0c434ef0(param_1);
            *(short *)(iVar7 + 0xcc) = sVar2 + sVar9;
          }
LAB_0c3c0dea:
          iVar3 = (int)*(short *)(iVar7 + 0xcc);
        }
        iVar8 = iVar8 + iVar3;
      }
      if (*(char *)(param_1 + 0x92) == '\x01') {
        iVar3 = (((int)*(short *)(param_1 + 0x1a) - (uint)*(ushort *)(param_1 + 0xa4)) +
                ((uint)*(ushort *)(param_1 + 0xa2) - (int)*(short *)(param_1 + 0x16))) -
                (int)*(short *)(*(int *)(param_1 + 0x94) + 4);
      }
      else {
        iVar5 = func_0x0c1ba18c(param_1,0);
        iVar3 = func_0x0c1ba19a(param_1,0);
        iVar3 = iVar3 + iVar5;
      }
      iVar3 = iVar3 + iVar8;
    }
    else {
      sVar1 = (*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16);
      iVar3 = (**(code **)(param_1 + 0x68))
                        (param_1,*(undefined4 *)(param_1 + 0x48),param_3,*(short *)(param_1 + 0x16),
                         param_4);
    }
    FUN_0c3be740(param_1,(int)sVar1,iVar3);
  }
  return;
}


