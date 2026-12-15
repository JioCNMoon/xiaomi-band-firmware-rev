// FUN_0c32f54c @ 0xc32f54c  (thumb)

void FUN_0c32f54c(undefined4 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[8];
  uVar3 = *param_1;
  uVar1 = *(ushort *)(param_1 + 9);
  iVar8 = **(int **)(iVar7 + 4);
  iVar6 = iVar8 + (uint)uVar1;
  *(char *)(iVar6 + 3) = (char)uVar3;
  *(char *)(iVar6 + 2) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar6 + 1) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar8 + (uint)uVar1) = (char)((uint)uVar3 >> 0x18);
  uVar3 = param_1[1];
  *(char *)(iVar6 + 7) = (char)uVar3;
  *(char *)(iVar6 + 6) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar6 + 5) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar6 + 4) = (char)((uint)uVar3 >> 0x18);
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *(char *)(iVar6 + 0xf) = (char)uVar3;
  *(char *)(iVar6 + 0xe) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar6 + 0xd) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar6 + 0xc) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar6 + 0xb) = (char)uVar4;
  *(char *)(iVar6 + 10) = (char)((uint)uVar4 >> 8);
  *(char *)(iVar6 + 9) = (char)((uint)uVar4 >> 0x10);
  *(char *)(iVar6 + 8) = (char)((uint)uVar4 >> 0x18);
  uVar2 = *(undefined2 *)(iVar7 + 8);
  *(undefined2 *)(param_1 + 4) = uVar2;
  *(char *)(iVar6 + 0x11) = (char)uVar2;
  *(char *)(iVar6 + 0x10) = (char)((ushort)uVar2 >> 8);
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  *(char *)(iVar6 + 0x19) = (char)uVar3;
  *(char *)(iVar6 + 0x18) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar6 + 0x17) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar6 + 0x16) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar6 + 0x15) = (char)uVar4;
  *(char *)(iVar6 + 0x13) = (char)((uint)uVar4 >> 0x10);
  *(char *)(iVar6 + 0x14) = (char)((uint)uVar4 >> 8);
  *(char *)(iVar6 + 0x12) = (char)((uint)uVar4 >> 0x18);
  uVar2 = *(undefined2 *)(param_1 + 9);
  *(undefined2 *)(iVar7 + 8) = uVar2;
  puVar5 = (undefined1 *)**(undefined4 **)(iVar7 + 4);
  puVar5[1] = (char)uVar2;
  *puVar5 = (char)((ushort)uVar2 >> 8);
  return;
}


