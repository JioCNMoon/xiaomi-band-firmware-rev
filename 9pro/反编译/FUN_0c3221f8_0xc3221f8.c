//  @ 0xc3221f8  (thumb)

void FUN_0c3221f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c46a6f2(0x200d5320,param_1,param_3,param_4,param_4);
  iVar1 = iRam200d5320;
  iVar3 = iRam200d5320;
  if (param_1 == iRam200d5328) {
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      if ((-1 < (int)((uint)*(byte *)(iVar3 + 4) << 0x1f)) &&
         (iVar2 = *(int *)(iVar3 + 8) << 0x1f, iVar2 < 0)) {
        iRam200d5328 = iVar3;
        if (iRam200d5320 != iVar3) {
          func_0x0c46a6f2(0x200d5320,iVar3,iVar2,iRam200d5320,param_4);
          func_0x0c30e82e(0x200d5320,iVar3);
          iVar1 = iRam200d5320;
        }
        break;
      }
    }
  }
  for (; (iVar1 != 0 && (*(int *)(iVar1 + 8) << 0x1f < 0)); iVar1 = *(int *)(iVar1 + -8)) {
  }
  func_0x0c30e8a8(0x200d5320,iVar1,param_1);
  return;
}


