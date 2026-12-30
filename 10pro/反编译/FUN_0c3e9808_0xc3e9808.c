// FUN_0c3e9808 @ 0xc3e9808  (thumb)

void FUN_0c3e9808(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar3 = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  FUN_0c141fe0(1,&iStack_38);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x178));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x174));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x170));
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80c90);
  iVar4 = (int)*(char *)(param_1 + 0x164);
  if (iVar4 == 0) {
    iStack_38 = iVar4;
    iStack_34 = iVar4;
    iStack_30 = iVar4;
    iStack_2c = iVar4;
    FUN_0c141fe0(1,&iStack_38);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x158));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x154));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x150));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x14c));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x148));
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80ccc);
  }
  else if (0 < iVar4) {
    do {
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      FUN_0c141fe0(1,&iStack_38);
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x158));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x154));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x150));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x14c));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x148));
      iVar3 = iVar3 + 1;
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb80d00);
    } while (iVar3 != iVar4);
  }
  FUN_0c3e9658(param_1);
  bVar1 = *(char *)(param_1 + 0x239) + 1;
  *(byte *)(param_1 + 0x239) = bVar1;
  bVar2 = bVar1;
  if (1 < bVar1) {
    bVar2 = 0;
  }
  if (1 < bVar1) {
    *(byte *)(param_1 + 0x238) = bVar2;
  }
  FUN_0c3e94a4(param_1,param_1 + 0x1e8);
  return;
}


