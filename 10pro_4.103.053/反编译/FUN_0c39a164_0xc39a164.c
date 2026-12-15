// FUN_0c39a164 @ 0xc39a164  (thumb)

uint * FUN_0c39a164(uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *param_2;
  if (0xffffffef < param_3) {
    puVar1 = (uint *)FUN_0ca47fd4();
    return puVar1;
  }
  if (param_3 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(param_3 << 1);
    if (param_3 == 0) goto LAB_0c39a188;
  }
  else {
    uVar3 = param_3 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar3);
    *param_1 = uVar3 | 1;
    param_1[1] = param_3;
    param_1[2] = (uint)puVar2;
  }
  puVar2 = (undefined1 *)func_0x0c595c58(puVar2,iVar4,param_3);
LAB_0c39a188:
  puVar2[param_3] = 0;
  *param_2 = *param_2 + param_3;
  return param_1;
}


