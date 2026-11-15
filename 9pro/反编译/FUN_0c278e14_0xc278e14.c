//  @ 0xc278e14  (thumb)

void FUN_0c278e14(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = param_2[1];
  if (iVar4 != *param_2) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if ((*(byte *)(param_2 + 2) & 0x7f) != 4) {
    return;
  }
  uVar1 = func_0x0c1c1260(param_2);
  uStack_24 = 0;
  func_0x0c1b9f2c(uVar1,&uStack_24);
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c1ba580(&uStack_20,iVar4 + 0x14);
  piVar2 = (int *)func_0x0c1c073c(*param_2,0);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x2c68da38)) {
    uStack_20 = uStack_20 & 0xffff;
  }
  iVar3 = (int)(short)uStack_24;
  iVar4 = (int)uStack_24._2_2_;
  func_0x0c06b0e8(6,0x2c6bc2d2,0x2c63f68f,0x2c6bc829,param_3,iVar3,iVar4,(int)(short)uStack_20,
                  (int)uStack_20._2_2_,(int)(short)uStack_1c,(int)uStack_1c._2_2_);
  if (((short)uStack_20 + 0x13 < iVar3) && (iVar3 < (short)uStack_1c + -0x13)) {
    iVar3 = (int)uStack_20._2_2_;
    if ((iVar3 + 0x13 < iVar4) && (iVar4 <= iVar3 + 0x62)) {
      uVar1 = 0;
    }
    else {
      if ((iVar4 <= iVar3 + 0x73) || (iVar3 + 0xc2 < iVar4)) goto LAB_0c278ee4;
      uVar1 = 1;
    }
    FUN_unresolved(uVar1);
  }
  else {
LAB_0c278ee4:
    FUN_0c2709f0(0);
  }
  return;
}


