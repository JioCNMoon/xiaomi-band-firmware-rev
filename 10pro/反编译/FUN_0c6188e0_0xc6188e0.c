// FUN_0c6188e0 @ 0xc6188e0  (thumb)

int FUN_0c6188e0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  uVar4 = param_4;
  iVar1 = (*(code *)*puVar2)(puVar2[1]);
  if ((iVar1 == 0) && (param_4 != 0)) {
    if (param_4 <= param_3) {
      return 0;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    if ((*(byte *)(puVar3 + 0x10) & 0xf) != 0) {
      return 0;
    }
    FUN_0c616b98(param_1,1);
    iVar1 = (*(code *)*puVar3)(puVar3[1],param_2,param_3,param_4,uVar4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  puVar2[3] = puVar2[3] + (param_4 - param_3);
  return iVar1;
}


