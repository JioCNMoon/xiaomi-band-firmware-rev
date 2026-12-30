// FUN_0c1445d0 @ 0xc1445d0  (thumb)

uint FUN_0c1445d0(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piStack_28;
  int *apiStack_24 [2];
  
  iVar4 = FUN_0c0f9700(param_1,&piStack_28);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    goto LAB_0c14468a;
  }
  piVar5 = (int *)0x0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar7 = getCurrentExceptionNumber();
    piVar5 = (int *)(uVar7 & 0x1f);
  }
  if (piVar5 == (int *)0x0) {
    if (piStack_28 == (int *)0x0) {
LAB_0c1446e8:
      FUN_0c0f979c(piStack_28);
      iVar4 = 0x16;
      goto LAB_0c14468a;
    }
    if (piStack_28[4] != 0) {
      iVar6 = *(int *)(piStack_28[4] + 0x18);
      if ((param_2 == 0) || (iVar6 == 0)) goto LAB_0c1446e8;
      if (*piStack_28 << 0x1f < 0) {
        if (param_3 < *(byte *)(iVar6 + 0x24)) {
          FUN_0c0f979c(piStack_28);
          iVar4 = 0x5a;
        }
        else {
          uVar7 = 0;
          bVar3 = (bool)isCurrentModePrivileged();
          if (bVar3) {
            uVar7 = getBasePriority();
          }
          bVar3 = (bool)isCurrentModePrivileged();
          if (bVar3) {
            setBasePriority(0x80);
          }
          apiStack_24[0] = *(int **)(iVar6 + 0x1c);
          if (apiStack_24[0] != (int *)(iVar6 + 0x18)) {
            iVar4 = *apiStack_24[0];
            *(int *)apiStack_24[0][1] = iVar4;
            *(int *)(iVar4 + 4) = apiStack_24[0][1];
            *apiStack_24[0] = 0;
            apiStack_24[0][1] = 0;
LAB_0c14463c:
            sVar2 = *(short *)(iVar6 + 0x22);
            *(short *)(iVar6 + 0x22) = sVar2 + -1;
            if (*(short *)(iVar6 + 0x20) == sVar2) {
              FUN_0c110b44(iVar6 + 0x70,4);
            }
            FUN_0c14488c(iVar6);
            piVar5 = apiStack_24[0];
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(uVar7 & 0xff);
            }
            if (param_4 != (uint *)0x0) {
              *param_4 = (uint)*(byte *)((int)apiStack_24[0] + 9);
            }
            func_0x0c4c8db0(param_2,(int)apiStack_24[0] + 0xb,
                            *(undefined1 *)((int)apiStack_24[0] + 10));
            bVar1 = *(byte *)((int)piVar5 + 10);
            FUN_0c144908(piVar5);
            FUN_0c0f979c(piStack_28);
            return (uint)bVar1;
          }
          apiStack_24[0] = piVar5;
          if (*piStack_28 << 0x19 < 0) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(uVar7 & 0xff);
            }
            FUN_0c0f979c(piStack_28);
            iVar4 = 0xb;
          }
          else {
            iVar4 = FUN_0c144748(iVar6,apiStack_24,0,*piStack_28 << 0x19,0xffffffffffffffff);
            if (-1 < iVar4) goto LAB_0c14463c;
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(uVar7 & 0xff);
            }
            FUN_0c0f979c(piStack_28);
            iVar4 = -iVar4;
          }
        }
        goto LAB_0c14468a;
      }
    }
  }
  else {
    FUN_0c124180(0x2cb2bbe8,0x94,0);
  }
  FUN_0c0f979c(piStack_28);
  iVar4 = 9;
LAB_0c14468a:
  piVar5 = (int *)FUN_0c1245bc();
  *piVar5 = iVar4;
  return 0xffffffff;
}


