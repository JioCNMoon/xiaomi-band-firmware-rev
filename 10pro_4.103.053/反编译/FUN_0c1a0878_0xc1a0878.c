// FUN_0c1a0878 @ 0xc1a0878  (thumb)

int * FUN_0c1a0878(int param_1,int *param_2,uint param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 auStack_24 [4];
  
  *param_2 = (int)(param_2 + 4);
  param_2[1] = 0x200;
  param_2[3] = param_1;
  param_2[2] = 0;
  if (param_3 < 0x201) {
    return param_2 + 4;
  }
  uVar6 = param_3 + param_2[2];
  iVar5 = param_2[3];
  if (CARRY4(param_3,param_2[2])) {
    uVar6 = FUN_0c19fbac(iVar5,0x2cbbcd24);
  }
  else if (uVar6 < (uint)(param_2[1] << 1)) {
    uVar6 = param_2[1] << 1;
  }
  if ((int *)*param_2 == param_2 + 4) {
    FUN_0c19e0bc(iVar5);
    puVar4 = (undefined4 *)FUN_0c19f3ec(iVar5,8,0);
    *puVar4 = 0;
    puVar4[1] = 0;
    iVar3 = FUN_0c19e420(iVar5,0xfff0b9d8,0x2cbbcd4c);
    if (iVar3 == 0) {
      FUN_0c19d3c4(iVar5,0xfffffffe);
      FUN_0c19e704(iVar5,0,2);
      FUN_0c19e154(iVar5,0x2cbbcd4c);
      FUN_0c19ea14(iVar5,0xfffffffe,0x2cbbcd08);
      FUN_0c19d650(iVar5,0xffffffff);
      FUN_0c19ea14(iVar5,0xfff0b9d8,0x2cbbcd4c);
      iVar3 = FUN_0c19d2a8(iVar5,0);
      if (iVar3 == 0) {
        FUN_0c19fbac(iVar5,0x2cbbcd68,0x2cbbcd54);
      }
      piVar2 = (int *)0x2cd75dfc;
      do {
        if (piVar2[1] == 0) {
          FUN_0c19e274(iVar5);
        }
        else {
          FUN_0c19e1e8(iVar5,piVar2[1],0);
        }
        FUN_0c19ea14(iVar5,0xfffffffe,*piVar2);
        piVar2 = piVar2 + 2;
      } while (*piVar2 != 0);
      FUN_0c19d3c4(iVar5,0xffffffff);
    }
    FUN_0c19ed58(iVar5,0xfffffffe);
    FUN_0c19d430(iVar5,0xfffffffe,2);
    FUN_0c19f2c4(iVar5,0xffffffff);
    pcVar1 = (code *)FUN_0c19f3ac(iVar5,auStack_24);
    piVar2 = (int *)FUN_0c19df0c(iVar5,0xffffffff);
    iVar3 = (*pcVar1)(auStack_24[0],*piVar2,piVar2[1],uVar6);
    if ((iVar3 == 0) && (uVar6 != 0)) {
      FUN_0c19fbac(iVar5,0x2cbbcd38);
    }
    *piVar2 = iVar3;
    piVar2[1] = uVar6;
    func_0x0c595e30(iVar3,*param_2,param_2[2]);
  }
  else {
    pcVar1 = (code *)FUN_0c19f3ac(iVar5,auStack_24);
    piVar2 = (int *)FUN_0c19df0c(iVar5,0xffffffff);
    iVar3 = (*pcVar1)(auStack_24[0],*piVar2,piVar2[1],uVar6);
    if ((iVar3 == 0) && (uVar6 != 0)) {
      FUN_0c19fbac(iVar5,0x2cbbcd38);
    }
    *piVar2 = iVar3;
    piVar2[1] = uVar6;
  }
  *param_2 = iVar3;
  param_2[1] = uVar6;
  return (int *)(param_2[2] + iVar3);
}


