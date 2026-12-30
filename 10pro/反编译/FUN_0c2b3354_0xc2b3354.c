// FUN_0c2b3354 @ 0xc2b3354  (thumb)

void FUN_0c2b3354(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1b0) = puVar1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &UNK_0c373101;
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x138);
    puVar1[4] = uVar3;
    if (param_2 != 0) {
      iVar2 = *(int *)(param_1 + 0x70);
      iVar4 = *(int *)(param_1 + 0x78);
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x10);
      uVar3 = FUN_0c2bace8(*(undefined4 *)(param_1 + 0x74),uVar3);
      uVar3 = (*pcVar5)(param_1,1,0,iVar4 * iVar2,uVar3,puVar1[4]);
      puVar1[2] = uVar3;
      return;
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (param_1,1,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70));
    puVar1[3] = uVar3;
  }
  return;
}


