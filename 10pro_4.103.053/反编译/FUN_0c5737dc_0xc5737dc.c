// FUN_0c5737dc @ 0xc5737dc  (thumb)

undefined4 FUN_0c5737dc(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint auStack_48 [9];
  
  pcVar4 = *(code **)(*param_1 + 0x4c);
  if (param_2 - 1 < 7) {
    uVar6 = *(undefined4 *)((param_2 - 1) * 4 + 0x2cdbc978);
    if (pcVar4 != (code *)0xc5709f5) goto LAB_0c57384a;
    piVar2 = piRam2ce08060;
    switch(param_2) {
    case 2:
      piVar2 = piRam2ce08058;
      break;
    case 3:
      piVar2 = piRam2ce0805c;
      break;
    case 4:
      piVar2 = piRam2ce08054;
      break;
    case 5:
      piVar2 = piRam2ce08050;
      break;
    case 6:
      piVar2 = piRam2ce0804c;
      break;
    case 7:
      piVar2 = param_1 + 800;
    }
  }
  else {
    uVar6 = 0;
    if (pcVar4 == (code *)0xc5709f5) {
      piVar2 = (int *)0x0;
    }
    else {
LAB_0c57384a:
      piVar2 = (int *)(*pcVar4)(param_1,param_2);
    }
  }
  iVar1 = FUN_0ca284b8(piVar2,0x407,0x1b6);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32858,piVar2);
    return 0xffffffff;
  }
  auStack_48[2] = 0;
  auStack_48[3] = 0;
  auStack_48[4] = 0;
  auStack_48[5] = 0;
  auStack_48[6] = 0;
  auStack_48[7] = 0;
  uVar7 = FUN_0ca28e80(iVar1,auStack_48 + 2,0x18);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0x18) {
    FUN_0c572708(param_1,param_2,uVar6,auStack_48 + 2);
    FUN_0ca27eb8(iVar1,extraout_r1,0,0,0);
    FUN_0ca2a76c(iVar1,auStack_48 + 2,0x18);
    FUN_0ca4ef40(3,0,0x2cc329d0,0x2cc32858);
    FUN_0ca2661c(iVar1);
    return 0xffffffff;
  }
  switch(param_2) {
  case 1:
    piVar2 = param_1 + 0x14;
    break;
  case 2:
    piVar2 = param_1 + 0xc;
    break;
  case 3:
    piVar2 = param_1 + 6;
    break;
  case 4:
    piVar2 = param_1 + 0x21b;
    break;
  case 5:
    piVar2 = param_1 + 0x19b;
    break;
  case 6:
    piVar2 = param_1 + 0x29b;
    break;
  case 7:
    iVar5 = param_1[0x330];
    FUN_0ca27eb8(iVar1,uVar3,(*(ushort *)((int)param_1 + 0xc7e) + 10) * 4,0,0);
    uVar7 = FUN_0ca2a76c(iVar1,param_1 + 0x331,iVar5 * 4);
    if ((int)uVar7 == iVar5 * 4) {
      *(short *)((int)param_1 + 0xc7e) = *(short *)((int)param_1 + 0xc7e) + (short)param_1[0x330];
      FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar7 >> 0x20),0x18,0,0);
      FUN_0ca2a76c(iVar1,param_1 + 0x31c,0x10);
      param_1[0x330] = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc329e4,0x2cc32858,param_1[0x330],*(undefined2 *)((int)param_1 + 0xc7e));
    }
    goto code_r0x0c5738b8;
  default:
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0xc5739d0);
    (*pcVar4)();
  }
  FUN_0ca27eb8(iVar1,uVar3,*piVar2,0,0);
  FUN_0ca2a76c(iVar1,piVar2 + 1,uVar6);
code_r0x0c5738b8:
  FUN_0ca2661c(iVar1);
  if ((-1 < param_1[5]) && (param_3 != 0)) {
    auStack_48[1] = 0;
    auStack_48[0] = param_2 & 0xff;
    FUN_0c287554(param_1[5],auStack_48,uRam2ce0a79c);
  }
  return 0;
}


