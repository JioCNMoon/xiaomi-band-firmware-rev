// FUN_0c2a643c @ 0xc2a643c  (thumb)

undefined4 FUN_0c2a643c(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar4 == 0 && *(int *)(param_2 + 0xc) == 0) {
    return 0;
  }
  uVar5 = param_1[4];
  uVar3 = *param_1 - uVar4;
  uVar4 = (param_1[1] - *(int *)(param_2 + 0xc)) - (uint)(*param_1 < uVar4);
  iVar2 = (int)uVar5 >> 0x1f;
  if ((int)((uVar4 - iVar2) - (uint)(uVar3 < uVar5)) < 0 ==
      (SBORROW4(uVar4,iVar2) != SBORROW4(uVar4 - iVar2,(uint)(uVar3 < uVar5)))) {
    uVar1 = 1;
  }
  else {
    uVar5 = param_1[3];
    if ((int)((uVar5 - uVar4) - (uint)(param_1[2] < uVar3)) < 0 !=
        (SBORROW4(uVar5,uVar4) != SBORROW4(uVar5 - uVar4,(uint)(param_1[2] < uVar3)))) {
      param_1[2] = uVar3;
      param_1[3] = uVar4;
    }
    uVar1 = 0;
  }
  return uVar1;
}


