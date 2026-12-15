// FUN_0cafe8c4 @ 0xcafe8c4  (thumb)

undefined4
FUN_0cafe8c4(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,uint param_7
            ,uint param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  uVar3 = param_3;
  if (4 < param_3) {
    uVar3 = 0;
  }
  iVar7 = (int)(char)uVar3;
  iVar2 = param_1;
  iVar1 = FUN_0cafe538(param_2,iVar7,uVar3,param_5,param_1,param_5,param_3);
  if ((((param_5 != 0 || param_6 != 0) && (param_4 != 0)) &&
      (param_6 < param_8 || param_8 - param_6 < (uint)(param_5 <= param_7))) &&
     (((iVar4 = (param_8 - param_6) - (uint)(param_7 < param_5),
       bVar8 = param_7 - param_5 < 0x278d00, (uint)-iVar4 < (uint)bVar8 &&
       (iVar2 = FUN_0cafe538(param_4,iVar7,-(uint)!bVar8 - iVar4,0x278cff,iVar2,param_5,param_3),
       iVar1 < iVar2)) && (2 < (iVar1 - iVar2) + 1U)))) {
    cVar6 = '\0';
    psVar5 = (short *)(param_2 + -2);
    do {
      psVar5 = psVar5 + 1;
      if (*psVar5 != 0) {
        cVar6 = cVar6 + '\x01';
      }
    } while (psVar5 != (short *)(param_2 + 0x3a));
    iVar1 = iVar2;
    if (cVar6 == '\0' && iVar7 == 0) goto LAB_0cafe958;
  }
  iVar2 = FUN_0cafe62c(iVar1,iVar7);
LAB_0cafe958:
  *(char *)(*(int *)(param_1 + 0x1c) + 0x250) = (char)iVar2;
  return 0;
}


