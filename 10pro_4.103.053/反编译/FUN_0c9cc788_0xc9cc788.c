// FUN_0c9cc788 @ 0xc9cc788  (thumb)

int FUN_0c9cc788(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_1 & 1;
  if ((uVar6 == 0) || (param_1 != 1)) {
    piVar3 = (int *)0x20120528;
  }
  else {
    piVar3 = (int *)0x2012052c;
  }
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    iVar1 = FUN_0c9cc0fc(iVar5);
    if (iVar1 != 0) {
      uVar2 = uRam20120538;
      if (uVar6 != 0) {
        uVar2 = uRam20120534;
      }
      FUN_0c9cc090(iVar5,uVar2,param_3);
      if (uVar6 != 0) {
        sRam2012056a = sRam2012056a + 1;
      }
    }
    if (((iVar5 == 0) || (param_2 == 0)) || (param_3 == 0)) {
      iVar1 = -1;
    }
    else {
      iVar4 = iVar5 + 8;
      FUN_0c9cbf00(*(undefined4 *)(iVar5 + 0x1c));
      iVar1 = FUN_0c9cffa6(iVar4,param_2,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_0c9cffa2(iVar4);
      }
      else {
        iVar1 = FUN_0c9cffa2(iVar4);
        FUN_0ca4ef40(1,0,0x2ce13f4e,0x2ce1cf3c,0x36,param_2,param_3,iVar1,
                     *(undefined4 *)(iVar5 + 0x10));
      }
      FUN_0c9cbed4(*(undefined4 *)(iVar5 + 0x1c));
    }
    return iVar1;
  }
  return iVar5;
}


