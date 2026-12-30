// FUN_0c45b848 @ 0xc45b848  (thumb)

void FUN_0c45b848(int param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_3 + 0x10);
  uVar2 = (uint)*(byte *)(*(int *)(param_3 + 4) + 8);
  FUN_0c478626(param_1,0xff,0x20,*(int *)(param_3 + 4),param_4);
  for (uVar1 = 0; (uVar1 & 0xff) < uVar2; uVar1 = uVar1 + 1) {
    *(char *)(param_1 + (uint)(*(byte *)(iVar3 + uVar1) >> 3)) = (char)uVar1;
  }
  *param_2 = (1 << uVar2) - 1U & *(uint *)(*(int *)(param_3 + 4) + 4);
  return;
}


