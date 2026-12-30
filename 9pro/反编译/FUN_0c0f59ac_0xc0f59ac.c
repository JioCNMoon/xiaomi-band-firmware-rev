// FUN_0c0f59ac @ 0xc0f59ac  (thumb)

void FUN_0c0f59ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c064ea8(0x2c643b7e,0x2c648b30,param_3,param_4,param_4);
  if (iVar1 != 0) {
    for (iVar2 = *(int *)(param_1 + 4); iVar2 != param_1; iVar2 = *(int *)(iVar2 + 4)) {
      num_redirects(iVar2 + 8,0x1c,1,iVar1);
    }
    FUN_0c06a1e0(iVar1);
  }
  return;
}


