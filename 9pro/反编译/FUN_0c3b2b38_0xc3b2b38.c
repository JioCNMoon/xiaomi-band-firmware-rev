// FUN_0c3b2b38 @ 0xc3b2b38  (thumb)

void FUN_0c3b2b38(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  for (bVar4 = 0; uVar2 = (uint)bVar4, uVar2 < *(byte *)(param_2 + 1); bVar4 = bVar4 + 1) {
    iVar3 = param_1[0x1b] + uVar2 * 0x10;
    if (*(char *)(iVar3 + 10) == '\0') {
      iVar1 = uVar2 * 0x34 + *param_2;
      (**(code **)(iVar1 + 0x30))(*param_1,param_1[1],*(undefined4 *)(iVar1 + 0x2c),1,param_4);
      *(undefined1 *)(iVar3 + 10) = 1;
    }
  }
  return;
}


