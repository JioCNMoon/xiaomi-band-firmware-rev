// FUN_0c2b3220 @ 0xc2b3220  (thumb)

void FUN_0c2b3220(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x1b0);
  uVar4 = *(uint *)(iVar2 + 0x18);
  if (uVar4 == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14),
                       *(undefined4 *)(iVar2 + 0x10),1);
    uVar4 = *(uint *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
  }
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))
            (param_1,param_2,param_3,param_4,uVar1,iVar2 + 0x18,*(undefined4 *)(iVar2 + 0x10));
  uVar3 = *(uint *)(iVar2 + 0x18);
  if (uVar4 < uVar3) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
              (param_1,*(int *)(iVar2 + 0xc) + uVar4 * 4,0,uVar3 - uVar4);
    *param_6 = *param_6 + (uVar3 - uVar4);
    uVar3 = *(uint *)(iVar2 + 0x18);
  }
  if (*(uint *)(iVar2 + 0x10) <= uVar3) {
    *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + *(uint *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  return;
}


