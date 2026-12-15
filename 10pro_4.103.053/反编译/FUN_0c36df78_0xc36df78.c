// FUN_0c36df78 @ 0xc36df78  (thumb)

undefined4
FUN_0c36df78(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc05a00,0x2cda1e74,200);
    return 0xffffffff;
  }
  iVar1 = FUN_0c36ddac(param_6);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc05a30,0x2cda1e74,0xcd);
    return 0xfffffffe;
  }
  if ((iRam200d42e0 < 0) && (iRam200d42e0 = FUN_0ca53c24(0xc36dbc5), iRam200d42e0 < 0)) {
LAB_0c36e0ca:
    FUN_0ca4ef40(3,0,0x2cc05878,0x2cda1e74,0xd3);
    return 0xfffffffd;
  }
  iVar1 = FUN_0ca53bbc();
  if (iVar1 == 0) {
    iVar1 = ps_record_2(1,0x800);
    if (iVar1 == 0) goto LAB_0c36e0ca;
    FUN_0ca53bec(iRam200d42e0,iVar1);
  }
  piVar2 = (int *)ps_record_2(1,0x884);
  if (piVar2 == (int *)0x0) {
    return 0xfffffffc;
  }
  piVar2[0x1e] = param_3;
  piVar2[3] = param_6;
  piVar2[4] = -1;
  piVar2[5] = -1;
  if (param_3 == 0) {
    puVar3 = (undefined4 *)FUN_0c36f55c();
    piVar2[0x1f] = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = (*(code *)*puVar3)();
      if (iVar4 < 0) {
        FUN_0ca57f88(piVar2);
        return 0xfffffffb;
      }
      iVar5 = (*(code *)puVar3[3])(iVar4,param_2,param_4);
      if (iVar5 < 0) {
        FUN_0ca57f88(piVar2);
        FUN_0ca2661c(iVar4);
      }
      else {
        iVar5 = (*(code *)*puVar3)();
        if (iVar5 < 0) {
          FUN_0ca57f88(piVar2);
          FUN_0ca2661c(iVar4);
          return 0xfffffffb;
        }
        iVar6 = (*(code *)puVar3[3])(iVar5,param_2,param_4);
        if (-1 < iVar6) {
          FUN_0ca4ef40(7,0,0x2cc05a9c,0x2cda1e74,0xfb);
          piVar2[0x220] = param_5;
          iVar6 = iRam200b8060;
          piVar2[4] = iVar4;
          piVar2[2] = *(int *)(iVar6 + 0x34);
          iVar6 = FUN_0c279398(param_1,piVar2 + 6,iVar5);
          if (iVar6 < 0) {
            FUN_0ca57f88(piVar2);
            FUN_0ca2661c(iVar5);
            FUN_0ca2661c(iVar4);
            return 0xfffffff7;
          }
          piVar2[5] = iVar5;
          piVar2[6] = (int)piVar2;
          FUN_0c36e640(piVar2);
          piVar2[1] = 0;
          uVar7 = (uint)((piVar2[2] ^ param_6 << 0x10) * 0x61c88647) >> 0x18;
          iVar4 = *(int *)(iVar1 + uVar7 * 8);
          *piVar2 = iVar4;
          if (iVar4 == 0) {
            *(int **)(iVar1 + uVar7 * 8) = piVar2;
            *(int **)(iVar1 + ((uint)((param_6 << 0x10 ^ piVar2[2]) * 0x61c88647) >> 0x18) * 8 + 4)
                 = piVar2;
          }
          else {
            *(int **)(iVar4 + 4) = piVar2;
            *(int **)(iVar1 + ((uint)((param_6 << 0x10 ^ piVar2[2]) * 0x61c88647) >> 0x18) * 8) =
                 piVar2;
          }
          FUN_0c279504(piVar2 + 6,1,0xc36de6d);
          return 0;
        }
        FUN_0ca57f88(piVar2);
        FUN_0ca2661c(iVar5);
        FUN_0ca2661c(iVar4);
      }
      return 0xfffffffa;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc05a60,0x2cda1e18,0x49,param_3);
  }
  FUN_0ca57f88(piVar2);
  return 0xfffffff6;
}


