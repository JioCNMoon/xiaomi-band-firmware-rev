// FUN_0c2b33f8 @ 0xc2b33f8  (thumb)

void FUN_0c2b33f8(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x1c4);
  iVar2 = *(int *)(iVar6 + 0x5c);
  if (iVar2 < *(int *)(param_1 + 0x138)) {
    uVar1 = *(int *)(param_1 + 0x138) - iVar2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd8);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar5 = 0;
      piStack_2c = (int *)(param_2 + -4);
      puVar4 = (undefined4 *)(iVar6 + 0x30);
      do {
        piStack_2c = piStack_2c + 1;
        (*(code *)puVar4[1])(param_1,iVar2,*piStack_2c + puVar4[0xd] * *param_3 * 4,puVar4 + -9);
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + 0x54;
        puVar4 = puVar4 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x24));
    }
    iVar2 = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    uVar1 = *(uint *)(param_1 + 0x138);
  }
  uVar3 = param_7 - *param_6;
  if (*(uint *)(iVar6 + 0x60) <= uVar3) {
    uVar3 = *(uint *)(iVar6 + 0x60);
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  (**(code **)(*(int *)(param_1 + 0x1c8) + 4))
            (param_1,iVar6 + 0xc,iVar2,param_5 + *param_6 * 4,uVar3);
  *param_6 = *param_6 + uVar3;
  iVar2 = uVar3 + *(int *)(iVar6 + 0x5c);
  *(int *)(iVar6 + 0x5c) = iVar2;
  *(uint *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) - uVar3;
  if (*(int *)(param_1 + 0x138) <= iVar2) {
    *param_3 = *param_3 + 1;
  }
  return;
}


