// FUN_0c136098 @ 0xc136098  (thumb)

uint FUN_0c136098(int *param_1,int param_2,uint param_3,int param_4,undefined1 param_5,char param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb2a698,0x43,0);
LAB_0c1361e0:
    param_3 = 0xfffffff4;
  }
  else if ((param_4 - param_1[2] < 1) && (-1 < (int)((uint)*(byte *)((int)param_1 + 5) + param_4)))
  {
    uVar3 = (uint)*(byte *)(param_1 + 1);
    iVar2 = param_4 - uVar3;
    piVar4 = param_1;
    while (iVar1 = iVar2, 0 < iVar1) {
      piVar4 = (int *)*piVar4;
      uVar3 = (uint)*(byte *)(piVar4 + 1);
      param_4 = iVar1;
      iVar2 = iVar1 - uVar3;
    }
    if (param_3 != 0) {
      uVar5 = param_3;
      if (param_6 == '\0') {
        while( true ) {
          uVar6 = uVar3 - param_4;
          piVar8 = (int *)*piVar4;
          iVar2 = (uint)*(byte *)((int)piVar4 + 5) + param_4 + 0xc + (int)piVar4;
          if (uVar5 <= uVar6) break;
          if (piVar8 == (int *)0x0) {
            uVar7 = 0xc4 - *(byte *)((int)piVar4 + 5);
            uVar5 = uVar5 + param_4;
            if (uVar5 <= uVar7) {
              uVar7 = uVar5;
            }
            uVar6 = uVar7 - param_4;
            param_1[2] = (param_1[2] - uVar3) + uVar7;
            *(char *)(piVar4 + 1) = (char)uVar7;
            func_0x0c4c8db0(iVar2,param_2,uVar6);
            uVar5 = uVar5 - uVar7;
            if (uVar5 == 0) {
              return param_3;
            }
            piVar8 = (int *)PPXJXI(param_5);
            if (piVar8 == (int *)0x0) goto LAB_0c1361e0;
            *piVar4 = (int)piVar8;
          }
          else {
            func_0x0c4c8db0(iVar2,param_2,uVar6);
            uVar5 = uVar5 - uVar6;
          }
          param_2 = param_2 + uVar6;
          param_4 = 0;
          uVar3 = (uint)*(byte *)(piVar8 + 1);
          piVar4 = piVar8;
        }
      }
      else {
        while( true ) {
          uVar6 = uVar3 - param_4;
          piVar8 = (int *)*piVar4;
          iVar2 = (uint)*(byte *)((int)piVar4 + 5) + param_4 + 0xc + (int)piVar4;
          if (uVar5 <= uVar6) break;
          if (piVar8 == (int *)0x0) {
            uVar7 = 0xc4 - *(byte *)((int)piVar4 + 5);
            uVar5 = uVar5 + param_4;
            if (uVar5 <= uVar7) {
              uVar7 = uVar5;
            }
            uVar6 = uVar7 - param_4;
            param_1[2] = (param_1[2] - uVar3) + uVar7;
            *(char *)(piVar4 + 1) = (char)uVar7;
            func_0x0c4c8db0(iVar2,param_2,uVar6);
            uVar5 = uVar5 - uVar7;
            if (uVar5 == 0) {
              return param_3;
            }
            piVar8 = (int *)hAI(param_5);
            if (piVar8 == (int *)0x0) goto LAB_0c1361e0;
            *piVar4 = (int)piVar8;
          }
          else {
            func_0x0c4c8db0(iVar2,param_2,uVar6);
            uVar5 = uVar5 - uVar6;
          }
          param_2 = param_2 + uVar6;
          param_4 = 0;
          uVar3 = (uint)*(byte *)(piVar8 + 1);
          piVar4 = piVar8;
        }
      }
      func_0x0c4c8db0(iVar2,param_2,uVar5);
    }
  }
  else {
    param_3 = 0xffffffe3;
  }
  return param_3;
}


