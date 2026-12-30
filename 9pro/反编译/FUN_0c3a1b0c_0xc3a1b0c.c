// FUN_0c3a1b0c @ 0xc3a1b0c  (thumb)

void FUN_0c3a1b0c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 && param_3 == 0) {
    FUN_0c3a1aae();
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x240);
    if (param_4 == 0) {
      FUN_0c39ecc8();
      FUN_0c39ec74(uVar2,(int)(short)-(short)param_2,(int)(short)-(short)param_3);
    }
    else {
      if (param_2 != 0) {
        iVar1 = FUN_0c1bbcc8(uVar2);
        FUN_0c39ed14(param_1,iVar1,param_2 + iVar1,&UNK_0c41ecad);
      }
      if (param_3 != 0) {
        iVar1 = FUN_0c1bbd02(uVar2);
        FUN_0c39ed14(param_1,iVar1,param_3 + iVar1,0xc421a21);
      }
    }
  }
  return;
}


