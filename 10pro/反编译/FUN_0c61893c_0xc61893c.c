// FUN_0c61893c @ 0xc61893c  (thumb)

void FUN_0c61893c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  uVar4 = param_4;
  iVar1 = (*(code *)*puVar2)(puVar2[1]);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      if ((param_3 < param_4) &&
         (puVar3 = *(undefined4 **)(param_1 + 0x10), (*(byte *)(puVar3 + 0x10) & 0xf) == 0)) {
        FUN_0c616b98(param_1,1);
        iVar1 = (*(code *)*puVar3)(puVar3[1],param_2,param_3,param_4,uVar4);
        if (iVar1 != 0) goto LAB_0c618954;
      }
      FUN_0c61230c(param_1,4);
    }
    puVar2[3] = puVar2[3] - param_3;
    return;
  }
LAB_0c618954:
  puVar2[3] = (param_4 - param_3) + puVar2[3];
  return;
}


