// FUN_0c210d7c @ 0xc210d7c  (thumb)

undefined4 FUN_0c210d7c(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iStack_1c;
  uint uStack_18;
  
  uVar5 = param_2 + 1;
  cVar2 = (char)param_2;
  if (uVar5 < 9) {
    cVar2 = cVar2 + -0x4d;
  }
  else {
    if (cVar2 != param_2) {
      if ((short)param_2 != param_2) {
        FUN_0c276e3c(param_1,1);
        iStack_1c = param_2;
        uVar1 = FUN_0c276d7c(param_1,&iStack_1c);
        return uVar1;
      }
      FUN_0c276e3c(param_1,0xbc);
      iStack_1c = CONCAT22(iStack_1c._2_2_,(short)param_2);
      uVar1 = FUN_0c276d7c(param_1,&iStack_1c,2);
      return uVar1;
    }
    FUN_0c276e3c(param_1,0xbb);
  }
  iVar6 = param_1[1];
  uVar3 = iVar6 + 1;
  if (uVar3 <= (uint)param_1[2]) {
    iVar4 = *param_1;
LAB_0c276e50:
    *(char *)(iVar4 + iVar6) = cVar2;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (param_1[3] == 0) {
    uVar7 = (uint)(param_1[2] * 3) >> 1;
    if (uVar7 < uVar3) {
      uVar7 = uVar3;
    }
    uStack_18 = uVar5;
    iVar4 = (*(code *)param_1[4])(param_1[5],*param_1,uVar7);
    if (iVar4 != 0) {
      iVar6 = param_1[1];
      *param_1 = iVar4;
      param_1[2] = uVar7;
      goto LAB_0c276e50;
    }
    param_1[3] = 1;
  }
  return 0xffffffff;
}


