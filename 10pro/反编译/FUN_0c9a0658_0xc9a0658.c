// FUN_0c9a0658 @ 0xc9a0658  (thumb)

void FUN_0c9a0658(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x8d) << 0x19) < 0) && (*(int *)(param_1 + 0x70) != 1)) {
    uVar5 = 1;
    uVar3 = *(int *)(param_1 + 0x78) - 1;
    if (1 < uVar3) {
      do {
        iVar2 = func_0x0ca00710(0x2cdba720,param_1,param_3,uVar3,param_4);
        func_0x0ca000b8(iVar2,0);
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar5 * 4);
        if (((puVar6 != (undefined4 *)0x0) && (iVar2 != 0)) && ((code *)*puVar6 != (code *)0x0)) {
          (*(code *)*puVar6)(iVar2,puVar6[9]);
          puVar6[10] = iVar2;
          *(undefined4 **)(iVar2 + 0x34) = puVar6;
        }
        uVar5 = uVar5 + 1;
        uVar3 = *(int *)(param_1 + 0x78) - 1;
      } while (uVar5 < uVar3);
    }
    bVar1 = *(byte *)(param_1 + 0x75);
    if ((bVar1 & 1) == 0) {
      iVar4 = *(int *)(param_1 + 0x70);
      iVar2 = func_0x0ca00710(0x2cdba720,param_1,param_3,iVar4,param_4);
      func_0x0ca000b8(iVar2,bVar1 & 1);
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x68) + (iVar4 + -1) * 4);
      if (((puVar6 != (undefined4 *)0x0) && (iVar2 != 0)) && ((code *)*puVar6 != (code *)0x0)) {
        (*(code *)*puVar6)(iVar2,puVar6[9]);
        puVar6[10] = iVar2;
        *(undefined4 **)(iVar2 + 0x34) = puVar6;
      }
      if (*(int *)(param_1 + 0x6c) != 0) {
        FUN_0c99ff78(iVar2);
        *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xbf;
        return;
      }
    }
    else {
      iVar2 = func_0x0ca00710(0x2cdba720,param_1,param_3,uVar3,param_4);
      func_0x0ca000b8(iVar2,0);
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar5 * 4);
      if (((puVar6 != (undefined4 *)0x0) && (iVar2 != 0)) && ((code *)*puVar6 != (code *)0x0)) {
        (*(code *)*puVar6)(iVar2,puVar6[9]);
        puVar6[10] = iVar2;
        *(undefined4 **)(iVar2 + 0x34) = puVar6;
      }
      if (*(int *)(param_1 + 0x6c) == 0) {
        *(int *)(param_1 + 0x6c) = iVar2;
      }
    }
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xbf;
  }
  return;
}


