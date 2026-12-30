// FUN_0c1dd124 @ 0xc1dd124  (thumb)

undefined4 * FUN_0c1dd124(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = param_3;
  for (iVar5 = *(int *)(param_2 + 0x1c); iVar5 != param_2 + 0x18; iVar5 = *(int *)(iVar5 + 4)) {
    if ((*(ushort *)(iVar5 + -0x12) == param_3) &&
       (uVar3 = ((uint)*(byte *)(iVar5 + -0x13) << 0x1e) >> 0x1f, uVar3 == param_4)) {
      *(int *)(iVar5 + -0x18) = *(int *)(iVar5 + -0x18) + 1;
      return (undefined4 *)(iVar5 + -0x18);
    }
  }
  pcVar4 = (code *)**(undefined4 **)(param_1 + 0x10);
  puVar2 = (undefined4 *)(*pcVar4)(*(undefined4 **)(param_1 + 0x10) + 4,0x28,uVar3,pcVar4,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    iVar5 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(puVar2 + 1) = 3;
    piVar1 = (int *)(iVar5 + 0x50);
    iVar6 = *piVar1;
    *(undefined4 **)(iVar6 + 4) = puVar2 + 2;
    puVar2[2] = iVar6;
    puVar2[3] = piVar1;
    *(undefined4 **)(iVar5 + 0x50) = puVar2 + 2;
    *(short *)((int)puVar2 + 6) = (short)param_3;
    *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) & 0xfc | (byte)(param_4 << 1) & 3;
    iVar5 = *(int *)(param_2 + 0x18);
    *(undefined4 **)(iVar5 + 4) = puVar2 + 6;
    puVar2[6] = iVar5;
    puVar2[7] = param_2 + 0x18;
    *(undefined4 **)(param_2 + 0x18) = puVar2 + 6;
    if ((*(uint *)(param_2 + 0x28) & 8) == 0) {
      puVar2[8] = 0;
    }
    else {
      puVar2[8] = param_2 + -0x38;
      *(int *)(param_2 + -0x38) = *(int *)(param_2 + -0x38) + 1;
    }
    if (param_4 == 0) {
      iVar5 = param_3 * 8 + *(int *)(param_2 + 0x14);
    }
    else {
      iVar5 = param_3 * 8 + *(int *)(param_2 + 0x10);
    }
    puVar2[4] = iVar5;
    return puVar2;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar5 + 0x88) == '\0') {
    *(undefined1 *)(iVar5 + 0x88) = 1;
    FUN_0c1cfd50(param_1,0x2cb4f760);
    *(undefined1 *)(iVar5 + 0x88) = 0;
    if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar5 + 0xdc))(param_1);
      return (undefined4 *)0x0;
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


