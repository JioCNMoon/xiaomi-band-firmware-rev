// FUN_0c165da0 @ 0xc165da0  (thumb)

void FUN_0c165da0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uRam2010153c = FUN_0c17a2e4(8);
  FUN_0c175cd0(0x1c051aad);
  FUN_0c17d9e8(0x1c051a7d);
  uVar1 = func_0x0c1963cc();
  iVar2 = func_0x0c1963d4();
  iVar3 = iVar2;
  FUN_0c175ce8(4,0x2cbde26c,0x122,0x2cd822a8,0x2cbde2b0,uVar1,iVar2);
  if (iVar2 < 0x8000) {
    FUN_0c175ce8(3,0x2cbde26c,0x125,0x2cd822a8,0x2cbde2cc,0x8000,iVar3);
  }
  FUN_0c165cfc();
  FUN_0c166050(1);
  if (param_2 != 0) {
    FUN_0c17a1f8(param_2,0,0x10);
  }
  FUN_0c904da8(param_1,param_2);
  return;
}


