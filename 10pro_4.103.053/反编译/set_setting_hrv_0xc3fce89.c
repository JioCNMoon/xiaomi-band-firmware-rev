// set_setting_hrv @ 0xc3fce89  (thumb)

int set_setting_hrv(int param_1,code *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int extraout_r2;
  uint uVar5;
  uint uVar6;
  char cVar7;
  
  if (param_2 == (code *)0x0) {
    return param_1;
  }
  *(undefined4 *)param_2 = 0x2cdab3b8;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar5 < 0xb) {
      pcVar2 = param_2 + 9;
      param_2[8] = SUB41(uVar5 << 1,0);
    }
    else {
      cVar7 = (int)(uVar5 + 0x11) < 0;
      if (0xffffffef < uVar5) {
        iVar1 = func_0x0ca47fd4();
        if (iVar1 == 0) {
          iVar1 = *(int *)(extraout_r2 + 0x10);
          if (cVar7 == '\0') {
            iVar1 = extraout_r2 + 9;
          }
          (*param_2)(0,iVar1,*(undefined4 *)(extraout_r2 + 0x14),*(undefined4 *)(extraout_r2 + 0x18)
                    );
          return 0;
        }
        if ((int)((uint)*(byte *)(iVar1 + 8) << 0x1f) < 0) {
          iVar1 = func_0x0c9c1e9c(*(undefined4 *)(iVar1 + 0x10),*(uint *)(iVar1 + 8) & 0xfffffffe);
          return iVar1;
        }
        return iVar1;
      }
      uVar6 = uVar5 + 0x10 & 0xfffffff0;
      pcVar2 = (code *)func_0x0c9c1e5c(uVar6);
      *(uint *)(param_2 + 8) = uVar6 | 1;
      *(uint *)(param_2 + 0xc) = uVar5;
      *(code **)(param_2 + 0x10) = pcVar2;
    }
    iVar1 = func_0x0c595c58(pcVar2,uVar3,uVar5 + 1);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(int *)(param_2 + 8) = iVar1;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = uVar4;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  return iVar1;
}


