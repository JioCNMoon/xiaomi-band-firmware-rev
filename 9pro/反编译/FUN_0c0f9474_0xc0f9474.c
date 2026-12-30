// FUN_0c0f9474 @ 0xc0f9474  (thumb)

void FUN_0c0f9474(uint *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_2 == 0) {
    if (*param_1 == 0xffffffff) goto LAB_0c0f949e;
    alipay_log_ext();
    iVar2 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar2 + -1;
    if (iVar2 == 0) goto LAB_0c0f94aa;
    pbVar3 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
    do {
      *param_1 = uVar1;
LAB_0c0f949e:
      FUN_0c0f9154(param_1,param_3,0x125);
LAB_0c0f94aa:
      uVar1 = FUN_0c10aa68(param_1[0xe]);
    } while( true );
  }
  return;
}


