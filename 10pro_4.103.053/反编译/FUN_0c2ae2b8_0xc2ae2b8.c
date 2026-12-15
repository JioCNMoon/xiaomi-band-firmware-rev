// FUN_0c2ae2b8 @ 0xc2ae2b8  (thumb)

void FUN_0c2ae2b8(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = (int)param_2 + (*param_2 & 0x3f);
  uVar1 = (*param_2 & 0x3f) + 1;
  *(undefined1 *)(iVar2 + 0x18) = 0x80;
  puVar3 = param_2 + 6;
  if (uVar1 < 0x39) {
    func_0x0cbbb510(uVar1 + (int)puVar3,0,0x38 - uVar1,iVar2,param_2);
  }
  else {
    func_0x0cbbb510(uVar1 + (int)puVar3,0,0x40 - uVar1,iVar2,param_2);
    iVar2 = FUN_0ca8392c(param_2,puVar3);
    if (iVar2 != 0) {
      return;
    }
    func_0x0cbbb510(puVar3,0,0x38);
  }
  param_2[0x14] = *param_2 << 3;
  param_2[0x15] = *param_2 >> 0x1d | param_2[1] << 3;
  iVar2 = FUN_0ca8392c(param_2,puVar3);
  if (iVar2 == 0) {
    *param_1 = param_2[2];
    param_1[1] = param_2[3];
    param_1[2] = param_2[4];
    param_1[3] = param_2[5];
  }
  return;
}


