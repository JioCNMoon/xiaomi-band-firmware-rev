// FUN_0ca5a228 @ 0xca5a228  (thumb)

void FUN_0ca5a228(int param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 != 0) && (param_2 != (undefined2 *)0x0)) && (param_3 != (uint *)0x0)) {
    iVar2 = FUN_0ca4ed4c(param_1 + 0x78,0x6b);
    uVar3 = *param_3;
    uVar1 = iVar2 + 3U;
    if (uVar3 < iVar2 + 3U) {
      iVar2 = uVar3 - 3;
      uVar1 = uVar3;
    }
    *param_2 = 1;
    func_0x0cbbb388(param_2 + 1,param_1 + 0x78,iVar2);
    *(undefined1 *)((int)param_2 + iVar2 + 2) = 0;
    *param_3 = uVar1;
    return;
  }
  FUN_0ca3dfe4(0x2ccfe020,0x96,0,param_4,param_4);
  return;
}


