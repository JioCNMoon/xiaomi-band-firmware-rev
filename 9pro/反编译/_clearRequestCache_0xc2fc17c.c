// _clearRequestCache @ 0xc2fc17c  (thumb)

uint _clearRequestCache(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_38 [24];
  
  uVar1 = param_3;
  if (param_2 != param_3) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      iVar3 = iVar3 + 0x54;
    }
    if ((((int)param_2 < 0) ||
        ((int)(param_2 + (uint)*(byte *)(iVar3 + 0x10) * -8) < 0 ==
         SBORROW4(param_2,(uint)*(byte *)(iVar3 + 0x10) * 8))) || ((int)param_3 < 0)) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = func_0x0c069dfc(iVar3);
      if (-1 < (int)uVar1) {
        uVar1 = (uint)*(byte *)(iVar3 + 0x10) * 8;
        cVar4 = uVar1 <= param_3;
        if ((int)(param_3 + (uint)*(byte *)(iVar3 + 0x10) * -8) < 0 == SBORROW4(param_3,uVar1)) {
          uVar1 = FUN_0c2f9c68(iVar3,((int)param_3 >> 3) + 1);
          cVar4 = true;
          if ((int)uVar1 < 0) {
            func_0x0c069e8c(iVar3);
            return uVar1;
          }
        }
        iVar2 = (param_3 & 7) * 0x18 + *(int *)(*(int *)(iVar3 + 0x14) + ((int)param_3 >> 3) * 4);
        func_0x0c4349f0(auStack_38,iVar2,0x18);
        func_0x0c4349c0(iVar2,0,0x18);
        uVar1 = FUN_0c2fa430((param_2 & 7) * 0x18 +
                             *(int *)(*(int *)(iVar3 + 0x14) + ((int)param_2 >> 3) * 4),iVar2);
        func_0x0c069e8c(iVar3);
        FUN_0c2fa16c(auStack_38);
        uVar1 = uVar1 & (int)uVar1 >> 0x20;
        if (cVar4 == '\0') {
          uVar1 = param_3;
        }
      }
    }
  }
  return uVar1;
}


