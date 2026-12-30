// app_launcher_create_main @ 0xc10cfc6  (thumb)

undefined4
app_launcher_create_main(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = calculate_whether_have_fes(param_1,1,param_3,param_4,param_4);
  iVar5 = *(int *)(param_1 + 0x10);
  FUN_0c0f8202(param_1);
  if (((uVar1 < 40000) && (param_1 == *(int *)(iVar5 + 0xa0))) &&
     (uVar4 = *(uint *)(param_1 + 0x60) & 0xffff, 0x50 < uVar4)) {
    iVar3 = *(int *)(iVar5 + 0x2e0);
    iVar2 = (uVar1 + 0x50) - iVar3;
    if (0x50 < (int)(uVar4 + iVar2)) {
      *(uint *)(iVar5 + 0x2e0) = uVar1 + 0x50;
      iVar3 = iVar3 + -0x50;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + iVar2;
      if (iVar3 != 0) {
        FUN_0c107540(param_1,iVar2,iVar3,iVar3 >> 0x1f);
        return 1;
      }
    }
  }
  FUN_0c108770(param_1,0);
  return 1;
}


