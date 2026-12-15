// FUN_0ca273b4 @ 0xca273b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca273b4(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  int in_r12;
  int aiStack_40 [4];
  undefined1 auStack_30 [12];
  
  aiStack_40[3] = 0;
  iVar3 = FUN_0ca26df0(param_1,aiStack_40 + 3);
  if (iVar3 == 0) goto LAB_0ca2752e;
  if (param_4 != 0) {
    if (param_4 < 1) {
      piVar6 = (int *)(iVar3 + 0x1c);
      do {
        iVar4 = FUN_0ca26cd4(iVar3);
        if (iVar4 < 0) goto LAB_0ca27512;
        FUN_0ca69b0c(3,param_5,auStack_30);
        iVar4 = *piVar6;
        if ((*(uint *)(iVar3 + 0x20) & 4) != 0) {
          uVar2 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          *(short *)(iVar4 + 0x28) = (short)aiStack_40;
          *(int *)((int)aiStack_40 + param_2) = iVar4;
          *(undefined2 *)(iVar3 + 2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (iVar4 < 1) {
LAB_0ca274f2:
          iVar4 = FUN_0ca67ca8(piVar6);
          FUN_0ca69b0c(3,auStack_30,0);
          if (iVar4 < 0) goto LAB_0ca2750c;
        }
        else {
          iVar5 = *piVar6;
          if (iVar5 == iVar4) {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
            in_r12 = 1;
            if (bVar1) {
              in_r12 = 0;
              *piVar6 = iVar4 + -1;
            }
          }
          if (iVar5 != iVar4 || in_r12 != 0) goto LAB_0ca274f2;
          FUN_0ca69b0c(3,auStack_30);
        }
        iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
      } while (iVar4 == 0);
    }
    else {
      aiStack_40[1] = iVar3 + 0x1c;
      do {
        iVar4 = FUN_0ca26cd4(iVar3);
        if (iVar4 < 0) goto LAB_0ca27512;
        FUN_0ca69b0c(3,param_5,auStack_30);
        iVar4 = FUN_0ca42a04(aiStack_40[1],extraout_r1,(param_4 * 1000 + 99U) / 100,0);
        FUN_0ca69b0c(3,auStack_30,0);
        if (iVar4 < 0) goto LAB_0ca2750c;
        iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
      } while (iVar4 == 0);
    }
    goto LAB_0ca27476;
  }
  iVar4 = FUN_0ca26cd4();
  if (-1 < iVar4) {
    FUN_0ca69b0c(3,param_5,auStack_30);
    FUN_0ca69b0c(3,auStack_30,0);
    goto LAB_0ca2746a;
  }
  goto LAB_0ca27512;
LAB_0ca2750c:
  if (iVar4 == -0x6e) {
LAB_0ca2746a:
    iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
LAB_0ca27476:
    aiStack_40[1] = iVar4;
    FUN_0ca0f3b8(aiStack_40[3]);
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
    return aiStack_40[1];
  }
LAB_0ca27512:
  FUN_0ca0f3b8(aiStack_40[3]);
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  piVar6 = (int *)FUN_0ca40254();
  *piVar6 = -iVar4;
LAB_0ca2752e:
  puVar7 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(0xa03,0,0x2ccf9e50,0x2ce272f8,*puVar7,param_4);
  return -1;
}


