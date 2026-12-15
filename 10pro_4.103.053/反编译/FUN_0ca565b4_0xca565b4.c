// FUN_0ca565b4 @ 0xca565b4  (thumb)

void FUN_0ca565b4(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = FUN_0ca42594();
  if (iVar1 < 0) {
    FUN_0ca3dfe4(0x2ccfdadc,0x89,0);
  }
  else {
    piVar2 = (int *)((int)param_2 + 0x17U & 0xfffffff8);
    uVar4 = (int)param_2 + (param_3 - (int)(piVar2 + -4)) & 0xfffffff8;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
    param_2 = piVar2 + -2;
    *(uint *)(param_1 + 0x28) = uVar4;
    iVar1 = (int)piVar2 + (uVar4 - 0x18);
    *(int **)(param_1 + 0x20) = piVar2 + -4;
    piVar2[-3] = 9;
    piVar2[-1] = uVar4 - 0x10;
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0xb;
    uVar5 = piVar2[-1];
    uVar4 = uVar5 & 0xfffffffc;
    **(uint **)(param_1 + 0x24) = uVar5;
    param_4 = uVar5;
    if (0xf < uVar4) {
      param_4 = uVar5 << 0x1f;
      if (-1 < (int)param_4) {
        if (uVar4 < 0x400000) {
          iVar6 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
          iVar1 = iVar6 + 0x2c;
        }
        else {
          iVar1 = 0x14c;
          iVar6 = 0x120;
        }
        param_4 = iVar6 + param_1;
        iVar1 = iVar1 + param_1;
        iVar6 = *(int *)(param_4 + 0x34);
        if (*(int *)(param_4 + 0x34) != 0) {
          while ((iVar3 = iVar6, *(uint *)(iVar3 + 4) != 0 &&
                 ((*(uint *)(iVar3 + 4) & 0xfffffffc) < uVar4))) {
            iVar1 = iVar3;
            iVar6 = *(int *)(iVar3 + 8);
            if (*(int *)(iVar3 + 8) == 0) {
              *(int **)(iVar3 + 8) = param_2;
              *piVar2 = 0;
              piVar2[1] = iVar3;
              goto LAB_0ca5664a;
            }
          }
          *(int **)(iVar1 + 8) = param_2;
          *piVar2 = iVar3;
          piVar2[1] = iVar1;
          *(int **)(iVar3 + 0xc) = param_2;
          goto LAB_0ca5664a;
        }
        iVar6 = 0;
        goto LAB_0ca5669a;
      }
      goto LAB_0ca56684;
    }
  }
  FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56684:
  FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
  do {
    iVar6 = 0;
    iVar1 = FUN_0ca3dfe4(0x2ccfdadc,0xe6);
LAB_0ca5669a:
    *(int **)(param_4 + 0x34) = param_2;
    param_2[2] = iVar6;
    param_2[3] = iVar1;
LAB_0ca5664a:
    param_4 = *(int *)(param_1 + 0x1c) + 0x10;
    *(uint *)(param_1 + 0x1c) = param_4;
    iVar1 = FUN_0ca42720(param_1);
  } while (iVar1 < 0);
  return;
}


