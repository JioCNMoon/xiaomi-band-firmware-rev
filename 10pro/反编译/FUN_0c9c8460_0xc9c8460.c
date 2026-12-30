// FUN_0c9c8460 @ 0xc9c8460  (thumb)

void FUN_0c9c8460(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  
  iVar3 = func_0x0ca01068(param_2);
  iVar4 = func_0x0ca013c8(param_2);
  psVar5 = (short *)func_0x0ca00b80(param_2);
  if (iVar3 == iRam200eb8b8) {
FUN_0c9c8500:
    sVar1 = *psVar5;
    sVar2 = *(short *)(iVar4 + 0x50);
    if (sVar2 != sVar1) {
      *(short *)(iVar4 + 0x50) = sVar1;
      if (sVar1 == 0x100) {
        func_0x0ca00540(*(undefined4 *)(iVar4 + 0x54),1,sVar2,0x100,param_4);
        func_0x0ca000c0(*(undefined4 *)(iVar4 + 0x60),1);
      }
      else {
        func_0x0ca00540(*(undefined4 *)(iVar4 + 0x54),1,sVar2,sVar1,param_4);
        func_0x0ca00540(*(undefined4 *)(iVar4 + 0x60),1);
        if (*(int *)(iVar4 + 0x5c) != 0) {
          func_0x0ca01218();
          func_0x0ca00db8(*(undefined4 *)(iVar4 + 0x5c));
        }
        iVar3 = func_0x0ca004d0(*(undefined4 *)(iVar4 + 0x54),0xf);
        *(int *)(iVar4 + 0x5c) = iVar3;
        if (iVar3 != 0) {
          FUN_0c99fb40(*(undefined4 *)(iVar4 + 0x54),0xf,iVar3);
          func_0x0ca00230(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x5c));
          func_0x0ca00968(*(undefined4 *)(iVar4 + 0x60),*(undefined2 *)(iVar4 + 0x50));
          func_0x0ca000e8(*(undefined4 *)(iVar4 + 0x60),1,0);
          func_0x0ca000c0(*(undefined4 *)(iVar4 + 0x54),1);
          func_0x0ca00540(*(undefined4 *)(iVar4 + 0x60),1);
        }
      }
    }
  }
  else {
    if (iVar3 != iRam200eb8a8) {
      if (iVar3 == iRam200eb898) {
        return;
      }
      if (iVar3 == iRam200eb894) {
        return;
      }
      if (iVar3 == iRam200eb88c) {
        return;
      }
      if (iVar3 == iRam200eb884) {
        return;
      }
      if ((iVar3 == 0x24) && (*(int *)(iVar4 + 0x34) == 0)) {
        FUN_0c98151c(*(undefined4 *)(iVar4 + 0x7c));
      }
      iVar6 = func_0x0ca00358(0x2cdbdb8c,param_2);
      if (iVar6 != 1) {
        return;
      }
      if (iVar3 == iRam200eb8b8) goto FUN_0c9c8500;
      if (iVar3 != iRam200eb8a8) {
        return;
      }
    }
    psVar7 = psVar5;
    if (psVar5 != (short *)0x0) {
      psVar7 = (short *)0x1;
    }
    *(char *)(iVar4 + 0x52) = (char)psVar7;
    if ((*(int *)(iVar4 + 0x34) == 0) && (*param_2 == param_2[1])) {
      if (psVar5 == (short *)0x0) {
        FUN_0c9f310c(*(undefined4 *)(iVar4 + 0x78));
      }
      else {
        FUN_0c9f311c();
      }
    }
  }
  return;
}


