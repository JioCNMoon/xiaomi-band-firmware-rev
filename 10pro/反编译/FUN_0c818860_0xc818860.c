// FUN_0c818860 @ 0xc818860  (thumb)

uint * FUN_0c818860(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c8) << 0x1f)) {
    uVar3 = *(uint *)(param_2 + 0x1cc);
    uVar4 = *(uint *)(param_2 + 0x1d0);
    *param_1 = *(uint *)(param_2 + 0x1c8);
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    return param_1;
  }
  uVar3 = *(uint *)(param_2 + 0x1cc);
  uVar7 = *(undefined4 *)(param_2 + 0x1d0);
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)heapcheck();
      piVar6 = (int *)puVar2[2];
      *puVar2 = 0x2cda7fac;
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
        return puVar2;
      }
      return puVar2;
    }
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar4);
    *param_1 = uVar4 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar7,uVar3 + 1);
  return param_1;
}


