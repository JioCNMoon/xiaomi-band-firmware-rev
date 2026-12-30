// FUN_0c12645c @ 0xc12645c  (thumb)

uint FUN_0c12645c(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar1 = param_1[3];
    uVar4 = param_1[2] - uVar1;
    if (param_3 <= param_1[2] - uVar1) {
      uVar4 = param_3;
    }
    iVar2 = uVar1 - uVar3 * (uVar1 / uVar3);
    uVar3 = uVar3 - iVar2;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    func_0x0c4c8db0(param_2,iVar2 + *param_1,uVar3);
    func_0x0c4c8db0(param_2 + uVar3,*param_1,uVar4 - uVar3);
    return uVar4;
  }
  return 0;
}


