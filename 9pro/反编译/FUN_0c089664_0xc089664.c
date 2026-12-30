// FUN_0c089664 @ 0xc089664  (thumb)

int FUN_0c089664(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  puVar4 = *(undefined1 **)param_1[1];
  iVar1 = (**(code **)(*(int *)*param_1 + 0x14))();
  if (iVar1 == 0) {
    puVar4[1] = 0;
    *puVar4 = 0;
    *(undefined2 *)((int)param_1 + 10) = 0xc;
    puVar4[3] = 0xc;
    puVar4[2] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
    puVar4[6] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    uVar2 = *(int *)(*param_1 + 0x80) - 0xc;
    uVar3 = uVar2 & 0xffff;
    puVar4[0xf] = (char)uVar3;
    puVar4[0xe] = (char)(uVar3 >> 8);
    *(short *)(param_1 + 0xf) = (short)uVar2;
    (**(code **)(*(int *)*param_1 + 0x20))(param_1[1]);
  }
  return iVar1;
}


