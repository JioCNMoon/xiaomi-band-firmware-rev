// FUN_0c35d270 @ 0xc35d270  (thumb)

int FUN_0c35d270(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    iVar1 = FUN_0c354860(param_1,param_4,param_3,param_4,param_4);
    return iVar1;
  }
  if (param_4 != 0) {
    uVar4 = param_3 + 3U & 0xfffffffc;
    uVar2 = param_4 + 3U & 0xfffffffc;
    if (uVar2 <= uVar4) {
      return param_2;
    }
    puVar3 = (uint *)*param_1;
    if ((param_2 == ((puVar3[1] + 0xc) - uVar4) + (int)puVar3) &&
       (uVar2 = (uVar2 - uVar4) + puVar3[1], uVar2 <= *puVar3)) {
      puVar3[1] = uVar2;
      return param_2;
    }
    iVar1 = FUN_0c354860(param_1);
    if (iVar1 != 0) {
      if (uVar4 == 0) {
        return iVar1;
      }
      func_0x0c4349f0(iVar1,param_2,uVar4);
      return iVar1;
    }
  }
  return 0;
}


