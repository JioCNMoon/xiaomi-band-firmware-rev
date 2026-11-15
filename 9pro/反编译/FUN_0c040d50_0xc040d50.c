//  @ 0xc040d50  (thumb)

undefined4 FUN_0c040d50(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 != 8)) {
    uVar5 = 0xffffffea;
  }
  else {
    uVar5 = *param_2;
    uVar6 = param_2[1];
    iVar4 = *param_1;
    iVar1 = func_0x0c069dfc(iVar4);
    if (-1 < iVar1) {
      uStack_28 = uVar5;
      uStack_24 = uVar6;
      for (iVar1 = *(int *)(iVar4 + 0x14); psVar3 = (short *)(iVar1 + -0x30), iVar1 != iVar4 + 0x10;
          iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = func_0x0c069dfc(iVar1 + -0x24);
        if (iVar2 == 0) {
          func_0x0c47dce8(iVar1 + -0x14,&uStack_28,8);
          if (psVar3 != (short *)0x0) {
            unaff_r5 = (int)*psVar3;
          }
          if (unaff_r5 < 1) {
            FUN_0c03caf8(psVar3);
          }
          func_0x0c2fa58c(iVar1 + 8,1);
          func_0x0c069e8c(iVar1 + -0x24);
        }
      }
      func_0x0c069e8c(iVar4);
    }
    uVar5 = 8;
  }
  return uVar5;
}


