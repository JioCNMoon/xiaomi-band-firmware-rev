// FUN_0c748244 @ 0xc748244  (thumb)

int FUN_0c748244(undefined4 *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  for (puVar3 = (ushort *)*param_1; puVar3 != (ushort *)0x0; puVar3 = *(ushort **)(puVar3 + -2)) {
    if (*puVar3 == param_2) {
      iVar4 = param_4 + param_3;
      puVar1 = puVar3;
      if ((int)(uint)puVar3[1] < iVar4) {
        uVar5 = *(undefined4 *)(puVar3 + -2);
        FUN_0c72af30(param_1,puVar3,(uint)puVar3[1],param_4,param_4);
        puVar1 = (ushort *)FUN_0c72add4(iVar4 + 4);
        *puVar1 = (ushort)param_2;
        puVar1[1] = (ushort)iVar4;
        FUN_0c72ae34(param_1,uVar5,puVar1);
        uVar2 = (uint)puVar3[1];
        if (param_3 <= puVar3[1]) {
          uVar2 = param_3;
        }
        if (uVar2 != 0) {
          func_0x0c4c8db0(puVar1 + 2,puVar3 + 2);
        }
        status_init(puVar3 + -2);
      }
      goto LAB_0c748272;
    }
    if (param_2 < *puVar3) break;
  }
  puVar1 = (ushort *)FUN_0c72add4(param_3 + param_4 + 4);
  *puVar1 = (ushort)param_2;
  puVar1[1] = (ushort)(param_3 + param_4);
  FUN_0c72ae34(param_1,puVar3,puVar1);
LAB_0c748272:
  if (param_5 != 0) {
    func_0x0c4c8db0((int)puVar1 + param_3 + 4,param_5,param_4);
    return (int)puVar1 + param_3 + 4;
  }
  return (int)puVar1 + param_3 + 4;
}


