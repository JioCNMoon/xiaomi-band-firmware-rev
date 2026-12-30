// FUN_0c33a6a0 @ 0xc33a6a0  (thumb)

void FUN_0c33a6a0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c339260(0x19);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        FUN_0c06b0e8(7,0x2c6f8b64,0);
      }
      uVar3 = 0;
    }
    else {
      iVar2 = param_2 * 0x50;
      uVar3 = FUN_0c071170(iVar2);
      func_0x0c4349c0(uVar3,0,iVar2);
      func_0x0c4349f0(uVar3,param_1,iVar2);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    *(char *)(iVar1 + 0x20) = (char)param_2;
    FUN_0c339b6c(iVar1);
  }
  return;
}


