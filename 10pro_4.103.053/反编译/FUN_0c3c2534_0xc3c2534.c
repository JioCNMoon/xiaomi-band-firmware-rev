// FUN_0c3c2534 @ 0xc3c2534  (thumb)

int FUN_0c3c2534(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + param_3 * 4);
  uVar1 = FUN_0c3a1014();
  iVar2 = FUN_0c3a1064(param_1,param_4[2]);
  if (iVar2 == 0) {
    uVar4 = 0xca;
    uVar1 = 0x2cc11be8;
  }
  else {
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\0')) {
      FUN_0c3a0c34(param_1,*(undefined4 *)(iVar7 + 0x84));
      FUN_0c3a0c34(param_1,*(undefined4 *)(iVar7 + 0x88));
      *(undefined4 *)(iVar7 + 0x88) = param_4[3];
      *(undefined4 *)(iVar7 + 0x84) = param_4[2];
      return iVar2;
    }
    iVar7 = *(int *)(param_3 * 0x10 + 0x2cda52f4);
    if (iVar7 != 0) {
      iVar3 = FUN_0c2877c0(iVar7,0);
      if (iVar3 == 0) {
        iVar3 = ps_record_2(1,0x94);
        if (iVar3 == 0) {
          uVar4 = 200;
          uVar1 = 0x2cc11234;
        }
        else {
          uVar4 = param_4[1];
          uVar5 = param_4[2];
          uVar6 = param_4[3];
          *(undefined4 *)(iVar3 + 0x7c) = *param_4;
          *(undefined4 *)(iVar3 + 0x80) = uVar4;
          *(undefined4 *)(iVar3 + 0x84) = uVar5;
          *(undefined4 *)(iVar3 + 0x88) = uVar6;
          uVar4 = param_4[4];
          uVar5 = param_4[5];
          *(int *)(param_2 + param_3 * 4) = iVar3;
          *(undefined4 *)(iVar3 + 0x8c) = uVar4;
          *(undefined4 *)(iVar3 + 0x90) = uVar5;
          uVar1 = FUN_0c3a0e60(uVar1);
          iVar7 = FUN_0c283c3c(uVar1,*(undefined4 *)(param_2 + param_3 * 4),iVar7,
                               *(undefined4 *)(param_3 * 0x10 + 0x2cda52f8));
          if (-1 < iVar7) {
            *(undefined1 *)(iVar3 + 0x90) = 1;
            return iVar2;
          }
          *(undefined4 *)(param_2 + param_3 * 4) = 0;
          FUN_0ca57f88(iVar3);
          FUN_0c3c2048(3,0x2cc112a8,0x2cc1b4d8,0x1d8,0x2cc1128c,0x2cc1b4d8,iVar7);
          uVar4 = 200;
          uVar1 = 0x2cc11244;
        }
        goto LAB_0c3c25e6;
      }
    }
    FUN_0c3c2024(1,0x2cc11254,0x2cc1b4d8,0x1c2,0x2cc1128c,0x2cc1b4d8,
                 *(undefined4 *)(param_3 * 0x10 + 0x2cda52f0));
    uVar4 = 0xcb;
    uVar1 = 0x2cc1121c;
  }
LAB_0c3c25e6:
  iVar2 = FUN_0c3a0bd0(param_1,param_4[3],uVar1,uVar4);
  if (iVar2 == 0) {
    FUN_0c3c2048(3,0x2cc112d8,0x2cc1b4d8,0x1df);
  }
  FUN_0c3a0c34(param_1,param_4[2]);
  FUN_0c3a0c34(param_1,param_4[3]);
  return 0;
}


