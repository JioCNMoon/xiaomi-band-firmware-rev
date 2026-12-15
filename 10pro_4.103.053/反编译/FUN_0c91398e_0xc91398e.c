// FUN_0c91398e @ 0xc91398e  (thumb)

int FUN_0c91398e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  FUN_0ca4584c(0x200eb878);
  if (cRam2011aa4c == '\0') {
    if ((iRam2011aa50 == 0) && (iRam2011aa50 = FUN_0c913344(0x40), iRam2011aa50 == 0)) {
      param_1 = 0x2ce07d18;
      FUN_0ca4ef40(3,0,0x2ccda92c,0x2cbcb2dc,0x2ce07d18);
      FUN_0ca3dfe4(0x2ccda94c,0x702,0);
    }
    else {
      iVar1 = FUN_0c913564(iRam2011aa50,param_1,aiStack_1c);
      iVar2 = aiStack_1c[0];
      if (-1 < iVar1) goto LAB_0c9139bc;
    }
    iVar2 = FUN_0ca58054(0x28);
    if (iVar2 != 0) {
      FUN_0ca45554(auStack_20);
      FUN_0ca455ac(auStack_20,2);
      FUN_0ca457f4(iVar2,auStack_20);
      aiStack_1c[0] = iVar2;
      iVar1 = FUN_0c9133c4(iRam2011aa50,param_1,iVar2);
      if (-1 < iVar1) {
LAB_0c9139bc:
        FUN_0ca458a8(0x200eb878);
        return iVar2;
      }
      FUN_0ca45784(iVar2);
      FUN_0ca57f88(iVar2);
    }
  }
  FUN_0ca458a8(0x200eb878);
  return 0;
}


