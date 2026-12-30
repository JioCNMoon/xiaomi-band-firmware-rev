// FUN_0c27a52c @ 0xc27a52c  (thumb)

void FUN_0c27a52c(byte *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  
  FUN_0c240c3c(auStack_38,0x1f43);
  if (param_4 == -1 && param_3 == 0xffffffff) {
    param_3 = func_0x0c4c85b0(param_1);
    param_4 = 0;
  }
  if (param_4 < (int)(uint)(param_3 < 0x7d1)) {
    iVar3 = FUN_0c240ccc(auStack_38,0x2cb31d9c,0);
    if (iVar3 != 0) goto LAB_0c27a644;
    uStack_3c = 0;
    if (param_3 != 0 || param_4 != 0) goto LAB_0c27a59e;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0c240ccc(auStack_38,0x2cb31d9c,0);
    if (iVar3 != 0) goto LAB_0c27a644;
    param_3 = 2000;
    uStack_3c = 3;
    param_4 = 0;
LAB_0c27a59e:
    uVar7 = param_3 - 1;
    pbVar8 = param_1;
    iVar3 = param_4 + -1 + (uint)(param_3 != 0);
    do {
      while( true ) {
        uVar10 = (uint)*pbVar8;
        pcVar4 = (char *)FUN_0c130bb0(0x2ccf80a4,uVar10);
        pbVar9 = pbVar8 + 1;
        if (pcVar4 == (char *)0x0) break;
        iVar5 = FUN_0c240ccc(auStack_38,param_1,(int)pbVar8 - (int)param_1);
        if (iVar5 != 0) goto LAB_0c27a644;
        if (*pcVar4 == '\0') {
LAB_0c27a5c6:
          if ((int)(iVar3 + (uint)(0xfffffffe < uVar7)) < (int)(uint)(uVar7 + 1 < 2)) {
            uVar6 = 0x2cb4c12c;
          }
          else if (*pbVar9 - 0x30 < 10) {
            uVar6 = 0x2cb4c134;
          }
          else {
            uVar6 = 0x2cb4c134;
            if (5 < (*pbVar9 & 0xffffffdf) - 0x41) {
              uVar6 = 0x2cb4c12c;
            }
          }
          iVar5 = FUN_0c240e3c(auStack_38,uVar6,*pbVar8);
        }
        else {
          iVar5 = FUN_0c240ccc(auStack_38,(int)(pcVar4 + -0x2ccf80a4) * 2 + 0x2ccf8094,2);
        }
        if (iVar5 != 0) goto LAB_0c27a644;
        bVar11 = uVar7 == 0;
        bVar1 = uVar7 == 0;
        bVar2 = iVar3 == 0;
        uVar7 = uVar7 - 1;
        pbVar8 = pbVar9;
        iVar3 = iVar3 - (uint)bVar11;
        param_1 = pbVar9;
        if (bVar1 && bVar2) goto LAB_0c27a662;
      }
      if ((4 < uVar10 - 9) && (0x5e < uVar10 - 0x20)) {
        iVar5 = FUN_0c240ccc(auStack_38,param_1,(int)pbVar8 - (int)param_1);
        if (iVar5 == 0) goto LAB_0c27a5c6;
        goto LAB_0c27a644;
      }
      bVar11 = uVar7 == 0;
      bVar1 = uVar7 != 0;
      bVar2 = iVar3 != 0;
      uVar7 = uVar7 - 1;
      pbVar8 = pbVar9;
      iVar3 = iVar3 - (uint)bVar11;
    } while (bVar1 || bVar2);
LAB_0c27a662:
    iVar3 = (int)pbVar9 - (int)param_1;
  }
  iVar3 = FUN_0c240ccc(auStack_38,param_1,iVar3);
  if (iVar3 == 0) {
    FUN_0c240ccc(auStack_38,0x2cb6519c,uStack_3c);
  }
LAB_0c27a644:
  FUN_0c240e68(auStack_38);
  return;
}


