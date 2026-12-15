// FUN_0c903b24 @ 0xc903b24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c870ac0) */
/* WARNING: Removing unreachable block (ram,0x0c870ad4) */
/* WARNING: Removing unreachable block (ram,0x0c870aae) */
/* WARNING: Removing unreachable block (ram,0x0c870a98) */

uint FUN_0c903b24(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((param_2 != 0) && (param_3 != (int *)0x0)) && (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c87229d;
    *(undefined **)(param_2 + 0x20) = &UNK_0c872429;
    iVar4 = param_4[9];
    iVar3 = param_4[10];
    if (param_5 == 0) {
      iVar2 = param_3[2];
    }
    else {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
      iVar2 = param_3[2];
    }
    if (iVar2 == 0) {
      param_3[2] = 0x3de;
    }
    param_3[5] = 0;
    param_3[7] = 0;
    param_3[0xc] = 0;
    param_3[9] = iVar4;
    param_3[10] = iVar3;
    *param_3 = 0xff;
    param_3[1] = 0xff;
    param_3[4] = -iVar4;
    param_3[0xb] = 200;
    param_3[3] = 0x100;
    param_3[6] = -iVar3;
    iVar2 = param_4[3];
    param_4[2] = 0x100;
    if ((iVar2 == 0) || (0x100 < iVar2)) {
      iVar2 = 0x42;
      iVar5 = -0xbe;
      param_4[3] = 0x42;
    }
    else {
      iVar5 = iVar2 + -0x100;
    }
    param_4[9] = 0;
    param_4[10] = 0;
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[0xb] = 200;
    param_4[0xc] = 0;
    param_4[4] = 0;
    param_4[6] = 0;
    param_4[5] = iVar4;
    param_4[7] = iVar3;
    iVar3 = param_3[3] - param_3[2];
    if (iVar3 < 0) {
      iVar3 = param_3[2] - param_3[3];
    }
    if (iVar3 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = 1.0 / (float)(longlong)iVar3;
    }
    if (iVar5 == 0) {
      iVar3 = param_3[1] - *param_3;
      if (iVar3 < 0) {
        iVar3 = *param_3 - param_3[1];
      }
      fVar7 = 1.0;
    }
    else {
      iVar3 = param_3[1] - *param_3;
      if (iVar3 < 0) {
        iVar3 = *param_3 - param_3[1];
      }
      fVar7 = 1.0 / (float)(longlong)(0x100 - iVar2);
    }
    if (iVar3 == 0) {
      fVar8 = 1.0;
    }
    else {
      fVar8 = 1.0 / (float)(longlong)iVar3;
    }
    FUN_0c870a00(0x3f6147ae,0x3e3851ec,0x45d20000,fVar6,param_3,0,200);
    FUN_0c870a00(0x3f6147ae,0x3e3851ec,0x45d20000,fVar7,param_4,0,200);
    FUN_0c870a00(0x3f83d70a,0x3e4ccccd,0x4609d000,fVar8,param_3,1,200);
    if (param_4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccc10f4,0x2cc4b99c,0x2cdf9e44);
      uVar1 = 0xffffffff;
    }
    else {
      param_4[0x29] = 0x3f83d70a;
      param_4[0x2a] = 0x3e4ccccd;
      param_4[0x2b] = 0x4609d000;
      param_4[0x2c] = 0x3b808081;
      uVar1 = 0;
      param_4[0x27] = 200;
      *(undefined1 *)(param_4 + 0x26) = 2;
    }
    return uVar1;
  }
  return (uint)param_5;
}


