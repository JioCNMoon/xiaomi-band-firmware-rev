// FUN_0ca49d7c @ 0xca49d7c  (thumb)

undefined8 * FUN_0ca49d7c(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  byte abStack_11 [5];
  
  if ((param_1 != (uint *)0x0) && (-1 < (int)param_1[6])) {
    iVar1 = FUN_0ca28e80(param_1[6],abStack_11,1);
    if (iVar1 == 1) {
      uVar4 = *param_1;
      *param_1 = uVar4 + 1;
      param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar4);
      return (undefined8 *)(uint)abStack_11[0];
    }
    piVar2 = (int *)FUN_0ca40254();
    return (undefined8 *)-*piVar2;
  }
  cVar5 = '\0';
  uVar6 = FUN_0ca3dfe4(0x2ccfd410,0x34,0);
  puVar3 = (undefined8 *)uVar6;
  if (cVar5 == '\0') {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0xca49d7d;
    *(undefined4 *)((int)puVar3 + 0xc) = 0xca49d3d;
    *(undefined4 *)(puVar3 + 2) = 0xca49d05;
    *(int *)(puVar3 + 3) = (int)((ulonglong)uVar6 >> 0x20);
  }
  return puVar3;
}


