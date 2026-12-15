// FUN_0c1d2f48 @ 0xc1d2f48  (thumb)

int FUN_0c1d2f48(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_30;
  int aiStack_2c [2];
  
  FUN_0ca4ef40(6,0,0x2cbc8598,0x2cd77b14,0xeb);
  iVar1 = FUN_0ca46384(0x2cbc85b8,0xc,0x180,0);
  if (iVar1 == 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc85c0,0x2cd77b14,0xf4,*puVar6);
    return -0x10;
  }
  iVar2 = FUN_0c543b0c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbc85ec,0x2cd77b14,0xfc);
    iVar3 = -0xc;
    goto LAB_0c1d30f2;
  }
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  *(undefined4 *)(iVar2 + 0x1c8) = 0;
  if (param_1 < 2) {
    FUN_0ca4ef40(6,0,0x2cbc8618,0x2cd77b14,0x106);
    param_1 = 5;
    param_2 = (int *)0x200ceab8;
  }
  iVar3 = func_0x0c597140(param_2[1],0x2cbc1f54);
  if (iVar3 == 0) {
    iVar3 = *param_2;
    FUN_0ca4688c(0x2cbc8654,iVar3);
    FUN_0ca46bb8(0x2cbc8684);
    FUN_0ca46bb8(0x2cbc8690);
    FUN_0ca46bb8(0x2cbc86b8);
    FUN_0ca46bb8(0x2cbc86e8);
    FUN_0ca46bb8(0x2cbc86fc);
    FUN_0ca46bb8(0x2cbc872c);
    FUN_0ca46bb8(0x2cbc873c);
    FUN_0ca46bb8(0x2cbc877c);
    FUN_0ca46bb8(0x2cbc8790);
    FUN_0ca4688c(0x2ccf6d78,iVar3);
    FUN_0ca46bb8(0x2cbc879c);
    FUN_0ca46bb8(0x2cbc87d4);
    FUN_0ca46bb8(0x2cbc8810);
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c597140(param_2[1],0x2cbc1f50);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cbc884c,0x2cd77b14,0x112);
      iVar9 = param_2[2];
      iStack_30 = iVar3;
      iVar4 = FUN_0c542a24(iVar9,&iStack_30);
      if (iVar4 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc8874,0x2cd77afc,0xce,iVar9);
        piVar5 = (int *)FUN_0ca40254();
        if (0 < *piVar5) {
          iVar3 = -*piVar5;
          FUN_0ca4ef40(3,0,0x2cbc8984,0x2cd77b14,0x118,iVar9);
          goto LAB_0c1d30e0;
        }
      }
      else {
        aiStack_2c[0] = iVar3;
        iVar3 = FUN_0ca4ebcc(iStack_30,0x2cd03408,aiStack_2c);
        while (iVar3 != 0) {
          iVar4 = FUN_0ca4eea8(iVar3,0x2cbc889c,7);
          if (iVar4 == 0) {
            iVar4 = FUN_0c540b68(iVar3 + 7);
            if (iVar4 < 0) {
              FUN_0ca4ef40(4,0,0x2cbc8954,0x2cd77ae4,0xb4,iVar3);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cbc892c,0x2cd77ae4,0xb7,iVar3 + 7);
            }
          }
          else {
            uVar10 = FUN_0ca4eea8(iVar3,0x2cbc88a4,8);
            iVar4 = iVar3 + 8;
            if ((int)uVar10 == 0) {
              iVar3 = FUN_0c541880(iVar4,(int)((ulonglong)uVar10 >> 0x20),0x2cbc88b0);
              if (iVar3 < 0) {
                FUN_0ca4ef40(4,0,0x2cbc88fc,0x2cd77ae4,0xbd,iVar4);
              }
              else {
                FUN_0ca4ef40(6,0,0x2cbc88d4,0x2cd77ae4,0xc0,iVar4);
              }
            }
            else {
              FUN_0ca4ef40(4,0,0x2cbc88b0,0x2cd77ae4,0xc2,iVar3);
            }
          }
          iVar3 = FUN_0ca4ebcc(0,0x2cd03408,aiStack_2c);
        }
        FUN_0ca57f88(iStack_30);
      }
      iVar3 = FUN_0c543e90(iVar2);
    }
    else {
      iVar3 = 1;
      do {
        while( true ) {
          param_2 = param_2 + 1;
          iVar4 = FUN_0ca4eea8(*param_2,0x2cbc889c,7);
          if (iVar4 != 0) break;
          iVar9 = *param_2 + 7;
          iVar4 = FUN_0c540b68(iVar9);
          uVar8 = 0x2cbc892c;
          if (iVar4 < 0) {
            FUN_0ca4ef40(4,0,0x2cbc8954,0x2cd77ae4,0xb4,*param_2);
          }
          else {
            uVar7 = 0xb7;
LAB_0c1d2fd4:
            FUN_0ca4ef40(6,0,uVar8,0x2cd77ae4,uVar7,iVar9);
          }
LAB_0c1d2fe2:
          iVar3 = iVar3 + 1;
          if (param_1 == iVar3) goto LAB_0c1d3122;
        }
        iVar4 = FUN_0ca4eea8(*param_2,0x2cbc88a4,8);
        if (iVar4 == 0) {
          iVar9 = *param_2 + 8;
          iVar4 = FUN_0c541880(iVar9);
          uVar8 = 0x2cbc88d4;
          if (-1 < iVar4) {
            uVar7 = 0xc0;
            goto LAB_0c1d2fd4;
          }
          FUN_0ca4ef40(4,0,0x2cbc88fc,0x2cd77ae4,0xbd,iVar9);
          goto LAB_0c1d2fe2;
        }
        iVar3 = iVar3 + 1;
        FUN_0ca4ef40(4,0,0x2cbc88b0,0x2cd77ae4,0xc2,*param_2);
      } while (param_1 != iVar3);
LAB_0c1d3122:
      iVar3 = FUN_0c543e90(iVar2);
    }
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc89a8,0x2cd77b14,0x120);
    }
  }
LAB_0c1d30e0:
  FUN_0c540fc0(0);
  FUN_0c541d28(0);
  FUN_0c543b2c(iVar2);
LAB_0c1d30f2:
  FUN_0ca463fc(iVar1);
  FUN_0ca4641c(0x2cbc85b8);
  return iVar3;
}


