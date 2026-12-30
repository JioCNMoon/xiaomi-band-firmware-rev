// FUN_0c33a4b8 @ 0xc33a4b8  (thumb)

void FUN_0c33a4b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_1);
    FUN_0c06b0e8(7,0x2c6f8a49,0x2c6fd15e,uVar2,param_2,(uint)(param_3 * 0x271) / 1000);
  }
  iVar1 = FUN_0c339260(0xd);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(char *)(iVar1 + 0x1c) = (char)param_2;
    *(uint *)(iVar1 + 0x14) = (uint)(param_3 * 0x271) / 1000;
    FUN_0c339b6c(iVar1);
  }
  return;
}


