// FUN_0c0f7990 @ 0xc0f7990  (thumb)

undefined4 FUN_0c0f7990(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*param_1 == param_2) {
    iVar3 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      uVar1 = FUN_0c10aa68(param_1[0xe]);
    }
    else {
      pbVar4 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
      uVar1 = (uint)*pbVar4;
    }
    *param_1 = uVar1;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


