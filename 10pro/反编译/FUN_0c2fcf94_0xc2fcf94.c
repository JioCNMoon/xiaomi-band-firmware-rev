// FUN_0c2fcf94 @ 0xc2fcf94  (thumb)

undefined4 FUN_0c2fcf94(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_1 == (undefined2 *)0x0) {
    return 7;
  }
  if (param_2 == 0) {
    return 7;
  }
  FUN_0c129b1c(0x200c9f20);
  iVar5 = FUN_0c2e935c(uRam20104638,&UNK_0c3bcb95,param_1);
  if (iVar5 == 0) {
    puVar6 = (undefined2 *)report_screen_on_count_power_event(param_2 * 0x20 + 8);
    if (puVar6 == (undefined2 *)0x0) {
      FUN_0c144f08(0x200c9f20);
      return 3;
    }
    puVar11 = (undefined4 *)(param_1 + 4);
    *puVar6 = *param_1;
    uVar3 = param_1[param_2 * 0x1a + -0x1a];
    *(int *)(puVar6 + 2) = param_2;
    puVar6[1] = uVar3;
    puVar12 = (undefined4 *)(puVar6 + 6);
    do {
      uVar4 = *(ushort *)(puVar11 + -2);
      *(undefined1 *)(puVar12 + 4) = *(undefined1 *)(puVar11 + 4);
      uVar1 = *(ushort *)((int)puVar11 + 0x12);
      uVar2 = *(ushort *)(puVar11 + 5);
      puVar12[-1] = (uint)uVar4;
      puVar12[5] = (uint)uVar1;
      puVar12[6] = (uint)uVar2;
      uVar8 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      puVar13 = puVar12 + 8;
      *puVar12 = *puVar11;
      puVar12[1] = uVar8;
      puVar12[2] = uVar9;
      puVar12[3] = uVar10;
      puVar11 = puVar11 + 0xd;
      puVar12 = puVar13;
    } while (puVar13 != (undefined4 *)(puVar6 + param_2 * 0x10 + 6));
    FUN_0c2e9268(uRam20104638,puVar6,uVar9,uVar10,param_4);
    FUN_0c144f08(0x200c9f20);
    iVar5 = FUN_0c75b8f4(puVar6 + 4,param_2);
    if (iVar5 == 0) {
      return 0;
    }
    iVar7 = FUN_0c3042a4(3);
    if (iVar7 != 0) {
      FUN_0c130d20(3,0x2cb55ab4,0x2ccffa1c,iVar5);
    }
  }
  else {
    FUN_0c144f08(0x200c9f20);
  }
  return 1;
}


