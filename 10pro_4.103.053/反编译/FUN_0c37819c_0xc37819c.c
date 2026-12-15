// FUN_0c37819c @ 0xc37819c  (thumb)

undefined4 FUN_0c37819c(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c379090();
  if ((iVar2 != 0) && ((iVar3 = FUN_0c862f94(), iVar3 != 0 || (*(char *)(iVar2 + 0x180c) != '\0'))))
  {
    iVar2 = FUN_0c379090();
    if (iVar2 == 0) {
      FUN_0ca57f88(param_2);
      FUN_0c371134(param_4,0x36b3);
      uVar4 = 0x36b3;
    }
    else {
      uVar6 = *(uint *)(param_3 + 8);
      iVar3 = *(int *)(param_3 + 0xc);
      iVar5 = *param_2;
      if ((uVar6 == 1) && (iVar3 == 2)) {
        iVar2 = iVar2 + 0x1810;
        *param_2 = iVar5 + 1;
        param_2[1] = param_2[1] + -1;
        FUN_0c279a58(iVar2);
        iVar3 = FUN_0c378b64(param_1);
        if (iVar3 == 0) {
          FUN_0c279a74(iVar2);
          FUN_0ca4ef40(4,0,0x2cc085b8,0x2cda2d6c,0x193,param_1);
          FUN_0ca57f88(param_2);
          FUN_0c371134(param_4,0x36b9);
          return 0x36b9;
        }
        *(char *)((int)param_2 + param_2[1] + 8) = (char)*(undefined4 *)(iVar3 + 0xc);
        FUN_0c279a74(iVar2);
        uVar6 = *(uint *)(param_3 + 8);
        iVar3 = *(int *)(param_3 + 0xc);
        iVar5 = *param_2;
      }
      uVar1 = FUN_0ca43e70(iVar5 + 4U & 0xffff);
      iVar2 = param_2[1];
      uStack_24 = CONCAT22(uVar1,(ushort)iVar3 & 7 | 0x400 | (ushort)((uVar6 & 7) << 3));
      param_2[1] = iVar2 + -4;
      *param_2 = *param_2 + 4;
      *(undefined4 *)((int)param_2 + iVar2 + 4) = uStack_24;
      FUN_0c3792ec(param_2);
      iVar2 = FUN_0c378fa4(*param_2);
      if (iVar2 == 0) {
        iVar3 = *param_2;
        iVar2 = FUN_0c379090();
        *(int *)(iVar2 + 0x1858) = *(int *)(iVar2 + 0x1858) + iVar3;
        iVar2 = FUN_0c370a34(param_2,0xc377af9,0);
        if (iVar2 < 0) {
          iVar3 = *param_2;
          iVar2 = FUN_0c379090();
          *(int *)(iVar2 + 0x1858) = *(int *)(iVar2 + 0x1858) - iVar3;
          FUN_0ca57f88(param_2);
          FUN_0c371134(param_4,0x2716);
          return 0x2716;
        }
        FUN_0c371134(param_4,0);
      }
      else {
        iVar2 = FUN_0c862e1c((int)param_2 + param_2[1] + 8,*param_2,&UNK_0c378469);
        if (iVar2 < 0) {
          FUN_0ca4ef40(4,0,0x2cc084d0,0x2cda2d6c,0x217,*param_2);
          FUN_0c379010(*param_2);
        }
        FUN_0ca57f88(param_2);
        FUN_0c371134(param_4,0);
      }
      uVar4 = 0;
    }
    return uVar4;
  }
  FUN_0ca4ef40(4,0,0x2cc0865c,0x2cda2d6c,0x17c);
  FUN_0ca57f88(param_2);
  FUN_0c371134(param_4,0x36b6);
  return 0x36b6;
}


