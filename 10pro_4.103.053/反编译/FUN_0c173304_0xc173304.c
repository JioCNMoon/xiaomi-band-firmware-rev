// FUN_0c173304 @ 0xc173304  (thumb)

void FUN_0c173304(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar6 = param_2[2];
  uVar9 = param_2[3];
  iVar8 = param_2[1];
  iVar2 = *param_2;
  iVar7 = uVar6 - iVar2;
  iVar10 = uVar9 - iVar8;
  iVar1 = iVar7 + 1;
  iVar3 = iVar10 + 1;
  iVar5 = *param_1;
  iVar4 = param_1[1];
  switch(param_3) {
  case 2:
    iVar2 = param_1[2] - iVar5;
    goto code_r0x0c17335c;
  case 3:
    iVar5 = param_1[2] - iVar7;
    break;
  case 5:
    iVar4 = param_1[3] - iVar10;
    iVar2 = param_1[2] - iVar5;
code_r0x0c17335c:
    iVar5 = iVar5 + ((iVar2 + 1) / 2 - iVar1 / 2);
    break;
  case 6:
    iVar5 = param_1[2] - iVar7;
  case 4:
    iVar4 = param_1[3] - iVar10;
    break;
  case 7:
    iVar2 = param_1[3] - iVar4;
    goto code_r0x0c1733b2;
  case 8:
    iVar5 = param_1[2] - iVar7;
    iVar2 = param_1[3] - iVar4;
code_r0x0c1733b2:
    iVar4 = iVar4 + ((iVar2 + 1) / 2 - iVar3 / 2);
    break;
  case 9:
    iVar5 = iVar5 + (((param_1[2] - iVar5) + 1) / 2 - iVar1 / 2);
    iVar4 = iVar4 + (((param_1[3] - iVar4) + 1) / 2 - iVar3 / 2);
    break;
  case 10:
    iVar4 = iVar4 + ~uVar9 + iVar8;
    break;
  case 0xb:
    iVar4 = iVar4 + ~uVar9 + iVar8;
    iVar5 = iVar5 + (((param_1[2] - iVar5) + 1) / 2 - iVar1 / 2);
    break;
  case 0xc:
    iVar5 = param_1[2] - iVar7;
    iVar4 = iVar4 + ~uVar9 + iVar8;
    break;
  case 0xe:
    iVar4 = param_1[3] + 1;
    iVar5 = iVar5 + (((param_1[2] - iVar5) + 1) / 2 - iVar1 / 2);
    break;
  case 0xf:
    iVar5 = param_1[2] - iVar7;
  case 0xd:
    iVar4 = param_1[3] + 1;
    break;
  case 0x10:
    iVar5 = iVar5 + ~uVar6 + iVar2;
    break;
  case 0x11:
    iVar5 = iVar5 + ~uVar6 + iVar2;
    iVar4 = iVar4 + (((param_1[3] - iVar4) + 1) / 2 - iVar3 / 2);
    break;
  case 0x12:
    iVar4 = param_1[3] - iVar10;
    iVar5 = iVar5 + ~uVar6 + iVar2;
    break;
  case 0x13:
    iVar5 = param_1[2] + 1;
    break;
  case 0x14:
    iVar5 = param_1[2] + 1;
    iVar4 = iVar4 + (((param_1[3] - iVar4) + 1) / 2 - iVar3 / 2);
    break;
  case 0x15:
    iVar4 = param_1[3] - iVar10;
    iVar5 = param_1[2] + 1;
  }
  *param_2 = iVar5 + param_4;
  param_2[1] = iVar4 + param_5;
  param_2[2] = iVar1 + iVar5 + param_4 + -1;
  param_2[3] = iVar3 + iVar4 + param_5 + -1;
  return;
}


