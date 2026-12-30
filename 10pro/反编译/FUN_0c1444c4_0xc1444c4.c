// FUN_0c1444c4 @ 0xc1444c4  (thumb)

uint FUN_0c1444c4(uint *param_1,int param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *apiStack_24 [2];
  
  apiStack_24[0] = (int *)0x0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = getCurrentExceptionNumber();
    apiStack_24[0] = (int *)(uVar8 & 0x1f);
  }
  if (apiStack_24[0] == (int *)0x0) {
    if (param_1 == (uint *)0x0) {
      return 0xffffffea;
    }
    if (param_1[4] != 0) {
      iVar7 = *(int *)(param_1[4] + 0x18);
      if (param_2 == 0) {
        return 0xffffffea;
      }
      if (iVar7 == 0) {
        return 0xffffffea;
      }
      if ((int)(*param_1 << 0x1f) < 0) {
        if (param_3 < *(byte *)(iVar7 + 0x24)) {
          return 0xffffffa6;
        }
        uVar8 = 0;
        bVar3 = (bool)isCurrentModePrivileged();
        if (bVar3) {
          uVar8 = getBasePriority();
        }
        bVar3 = (bool)isCurrentModePrivileged();
        if (bVar3) {
          setBasePriority(0x80);
        }
        piVar5 = *(int **)(iVar7 + 0x1c);
        if (piVar5 == (int *)(iVar7 + 0x18)) {
          if ((*param_1 & 0x40) != 0) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(uVar8 & 0xff);
            }
            return 0xfffffff5;
          }
          uVar4 = FUN_0c144748(iVar7,apiStack_24,0,(int *)(iVar7 + 0x18),0xffffffff,0xffffffff);
          if ((int)uVar4 < 0) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(uVar8 & 0xff);
              return uVar4;
            }
            return uVar4;
          }
        }
        else {
          iVar6 = *piVar5;
          *(int *)piVar5[1] = iVar6;
          *(int *)(iVar6 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          apiStack_24[0] = piVar5;
        }
        sVar2 = *(short *)(iVar7 + 0x22);
        *(short *)(iVar7 + 0x22) = sVar2 + -1;
        if (*(short *)(iVar7 + 0x20) == sVar2) {
          FUN_0c110b44(iVar7 + 0x70,4);
        }
        FUN_0c14488c(iVar7);
        piVar5 = apiStack_24[0];
        bVar3 = (bool)isCurrentModePrivileged();
        if (bVar3) {
          setBasePriority(uVar8 & 0xff);
        }
        if (param_4 != (uint *)0x0) {
          *param_4 = (uint)*(byte *)((int)apiStack_24[0] + 9);
        }
        func_0x0c4c8db0(param_2,(int)apiStack_24[0] + 0xb,*(undefined1 *)((int)apiStack_24[0] + 10))
        ;
        bVar1 = *(byte *)((int)piVar5 + 10);
        FUN_0c144908(piVar5);
        return (uint)bVar1;
      }
    }
  }
  else {
    FUN_0c124180(0x2cb2bbe8,0x94,0);
  }
  return 0xfffffff7;
}


