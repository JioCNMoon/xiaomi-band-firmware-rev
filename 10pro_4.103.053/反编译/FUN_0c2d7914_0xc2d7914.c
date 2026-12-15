// FUN_0c2d7914 @ 0xc2d7914  (thumb)

void FUN_0c2d7914(byte *param_1,undefined4 param_2,uint param_3,int param_4)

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
  bool bVar10;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  
  FUN_0c29e2c0(auStack_38,0x1f43);
  if (param_4 == -1 && param_3 == 0xffffffff) {
    param_3 = func_0x0c5975d8(param_1);
    param_4 = 0;
  }
  if (param_4 < (int)(uint)(param_3 < 0x7d1)) {
    iVar3 = FUN_0c29e350(auStack_38,0x2ccef414,0);
    if (iVar3 != 0) goto LAB_0c2d7a26;
    uStack_3c = 0;
    if (param_3 != 0 || param_4 != 0) goto LAB_0c2d797e;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0c29e350(auStack_38,0x2ccef414,0);
    if (iVar3 != 0) goto LAB_0c2d7a26;
    param_3 = 2000;
    uStack_3c = 3;
    param_4 = 0;
LAB_0c2d797e:
    uVar7 = param_3 - 1;
    pbVar8 = param_1;
    iVar3 = param_4 + -1 + (uint)(param_3 != 0);
    do {
      while( true ) {
        pcVar4 = (char *)FUN_0ca4edf8(0x2cd99088,*pbVar8);
        pbVar9 = pbVar8 + 1;
        if (pcVar4 == (char *)0x0) break;
        iVar5 = FUN_0c29e350(auStack_38,param_1,(int)pbVar8 - (int)param_1);
        if (iVar5 != 0) goto LAB_0c2d7a26;
        if (*pcVar4 == '\0') {
LAB_0c2d79aa:
          uVar6 = 0x2cbf3814;
          if ((int)(uint)(uVar7 + 1 < 2) <= (int)(iVar3 + (uint)(0xfffffffe < uVar7))) {
            if (*pbVar9 - 0x30 < 10) {
              uVar6 = 0x2cbf381c;
            }
            else {
              uVar6 = 0x2cbf381c;
              if (5 < (*pbVar9 & 0xffffffdf) - 0x41) {
                uVar6 = 0x2cbf3814;
              }
            }
          }
          iVar5 = FUN_0c29e4a8(auStack_38,uVar6,*pbVar8);
        }
        else {
          iVar5 = FUN_0c29e350(auStack_38,(int)(pcVar4 + -0x2cd99088) * 2 + 0x2cd99078,2);
        }
        if (iVar5 != 0) goto LAB_0c2d7a26;
        bVar10 = uVar7 == 0;
        bVar1 = uVar7 == 0;
        bVar2 = iVar3 == 0;
        uVar7 = uVar7 - 1;
        pbVar8 = pbVar9;
        iVar3 = iVar3 - (uint)bVar10;
        param_1 = pbVar9;
        if (bVar1 && bVar2) goto LAB_0c2d7a44;
      }
      if ((4 < *pbVar8 - 9) && (0x5e < *pbVar8 - 0x20)) {
        iVar5 = FUN_0c29e350(auStack_38,param_1,(int)pbVar8 - (int)param_1);
        if (iVar5 == 0) goto LAB_0c2d79aa;
        goto LAB_0c2d7a26;
      }
      bVar10 = uVar7 == 0;
      bVar1 = uVar7 != 0;
      bVar2 = iVar3 != 0;
      uVar7 = uVar7 - 1;
      pbVar8 = pbVar9;
      iVar3 = iVar3 - (uint)bVar10;
    } while (bVar1 || bVar2);
LAB_0c2d7a44:
    iVar3 = (int)pbVar9 - (int)param_1;
  }
  iVar3 = FUN_0c29e350(auStack_38,param_1,iVar3);
  if (iVar3 == 0) {
    FUN_0c29e350(auStack_38,0x2cc1b65c,uStack_3c);
  }
LAB_0c2d7a26:
  FUN_0c29e4d4(auStack_38);
  return;
}


