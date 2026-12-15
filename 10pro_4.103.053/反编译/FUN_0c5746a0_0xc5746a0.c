// FUN_0c5746a0 @ 0xc5746a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c573868) */
/* WARNING: Removing unreachable block (ram,0x0c573a4c) */
/* WARNING: Removing unreachable block (ram,0x0c5737f8) */
/* WARNING: Removing unreachable block (ram,0x0c573802) */
/* WARNING: Removing unreachable block (ram,0x0c5739cc) */

int * FUN_0c5746a0(int *param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_28 = FUN_0c570858();
  if (0x2f < uStack_28) {
    piVar5 = (int *)FUN_0ca4ef40(3,0,0x2cc32ad4,0x2cc32858);
    return piVar5;
  }
  piVar5 = param_1 + (param_3 >> 5) + uStack_28 * 8;
  piVar5[0x1b] = piVar5[0x1b] | 1 << (param_3 & 0x1f);
  uVar1 = (undefined1)param_3;
  if ((uint)param_1[0x1a] <= param_2) {
    *(undefined1 *)((int)param_1 + 0x67) = uVar1;
    param_1[0x1a] = param_2;
    *(undefined1 *)((int)param_1 + 0x5e) = 1;
    piVar5 = (int *)FUN_0c56197c();
    *(char *)((int)param_1 + 0x5f) = (char)piVar5;
  }
  if ((*(byte *)((int)param_1 + 0x65) == 0) || (param_3 < *(byte *)((int)param_1 + 0x65))) {
    *(undefined1 *)((int)param_1 + 0x65) = uVar1;
  }
  if ((*(byte *)((int)param_1 + 0x66) == 0) || (*(byte *)((int)param_1 + 0x66) < param_3)) {
    *(undefined1 *)((int)param_1 + 0x66) = uVar1;
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    uVar2 = uRam2cdbc978;
    uVar4 = uRam2ce08060;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    uVar2 = uRam2cdbc978;
    uVar4 = uRam2ce08060;
  }
  uRam2cdbc978 = uVar2;
  uRam2ce08060 = uVar4;
  if (param_4 != 0) {
    if (*(code **)(*param_1 + 0x4c) != (code *)0xc5709f5) {
      uVar4 = (**(code **)(*param_1 + 0x4c))(param_1,1);
    }
    iVar3 = FUN_0ca284b8(uVar4,0x407,0x1b6);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32858,uVar4);
    }
    else {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uVar6 = FUN_0ca28e80(iVar3,&uStack_40,0x18);
      if ((int)uVar6 == 0x18) {
        FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar6 >> 0x20),param_1[0x14],0,0);
        FUN_0ca2a76c(iVar3,param_1 + 0x15,uVar2);
        FUN_0ca2661c(iVar3);
        if (-1 < param_1[5]) {
          uStack_44 = 0;
          uStack_48 = 1;
          FUN_0c287554(param_1[5],&uStack_48,uRam2ce0a79c);
        }
        return (int *)0x0;
      }
      FUN_0c572708(param_1,1,uVar2,&uStack_40);
      FUN_0ca27eb8(iVar3,extraout_r1,0,0,0);
      FUN_0ca2a76c(iVar3,&uStack_40,0x18);
      FUN_0ca4ef40(3,0,0x2cc329d0,0x2cc32858);
      FUN_0ca2661c(iVar3);
    }
    return (int *)0xffffffff;
  }
  *(undefined1 *)((int)param_1 + 0xf) = 1;
  return piVar5;
}


