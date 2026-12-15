// FUN_0c89e036 @ 0xc89e036  (thumb)

void FUN_0c89e036(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  
  if (((int)((uint)*(byte *)(param_1 + 0x58) << 0x1c) < 0) &&
     (iVar2 = func_0x0c597770(), iVar2 != 0)) {
    func_0x0c5968d0(iVar2,unaff_r7 + 0x18);
    iVar3 = *(int *)(unaff_r4 + 0x60);
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    iVar2 = func_0x0c596fa0();
    lVar1 = (longlong)(iVar4 - iVar3) * (longlong)*(int *)(unaff_r4 + 0x68);
    FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar2 / 2,
                 iVar2 - (iVar2 >> 0x1f) >> 0x1f);
    if (*(code **)(unaff_r4 + 0x78) == (code *)0x0) {
      func_0x0c595d70();
    }
    else {
      (**(code **)(unaff_r4 + 0x78))();
      func_0x0c596a48();
    }
  }
  return;
}


