// FUN_0c4775dc @ 0xc4775dc  (thumb)

void FUN_0c4775dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[8];
  iVar3 = **(int **)(iVar4 + 4) + (uint)*(ushort *)(param_1 + 9);
  FUN_0c08b350(iVar3,*param_1,param_3,(uint)*(ushort *)(param_1 + 9),param_4);
  FUN_0c08b350(iVar3 + 4,param_1[1]);
  FUN_0c08b390(iVar3 + 8,extraout_r1,param_1[2],param_1[3]);
  uVar1 = *(undefined2 *)(iVar4 + 8);
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(char *)(iVar3 + 0x11) = (char)uVar1;
  *(char *)(iVar3 + 0x10) = (char)((ushort)uVar1 >> 8);
  FUN_0c08b390(iVar3 + 0x12,extraout_r1_00,param_1[6],param_1[7]);
  uVar1 = *(undefined2 *)(param_1 + 9);
  *(undefined2 *)(iVar4 + 8) = uVar1;
  puVar2 = (undefined1 *)**(undefined4 **)(iVar4 + 4);
  puVar2[1] = (char)uVar1;
  *puVar2 = (char)((ushort)uVar1 >> 8);
  return;
}


