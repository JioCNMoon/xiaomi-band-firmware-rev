// app_interconnection_connect @ 0xc30e040  (FUN_0c3a2658)

void app_interconnection_connect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar1 = (undefined4 *)func_0x0c689664(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c30e078;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = 0x2cd00890;
  }
  else {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
      puVar1 = (undefined4 *)func_0x0c689664(0xc);
      iVar2 = *(int *)(param_1 + 0x24);
      if (puVar1 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar2 + 4);
        puVar1[2] = param_2;
        *puVar1 = 0x2cd008c0;
        puVar1[1] = uVar4;
      }
      *(undefined4 **)(iVar2 + 4) = puVar1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      return;
    }
    puVar1 = (undefined4 *)func_0x0c689664(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c30e078;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = 0x2cd008a8;
  }
  uVar3 = *(undefined4 *)(iVar2 + 4);
  puVar1[1] = uVar3;
  *puVar1 = uVar4;
  func_0x0c150f80(puVar1 + 2,param_1,uVar3,uVar4,param_4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 4);
  puVar1[4] = uVar4;
  puVar1[5] = param_2;
LAB_0c30e078:
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


