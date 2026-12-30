// FUN_0c0daa64 @ 0xc0daa64  (thumb)

void FUN_0c0daa64(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = param_1[0x6f];
  if ((((param_1[100] != 0) || (param_1[0x65] != 0x3f)) || (param_1[0x66] != 0)) ||
     (param_1[0x67] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x7a;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  piVar4 = param_1 + 0x52;
  puVar5 = (undefined4 *)(iVar2 + 0x10);
  for (iVar3 = 0; iVar3 < param_1[0x52]; iVar3 = iVar3 + 1) {
    piVar4 = piVar4 + 1;
    iVar1 = *(int *)(*piVar4 + 0x14);
    iVar6 = *(int *)(*piVar4 + 0x18);
    FUN_0c0da678(param_1,1,iVar1,iVar2 + 0x28 + iVar1 * 4);
    FUN_0c0da678(param_1,0,iVar6,iVar2 + 0x38 + iVar6 * 4);
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
  }
  piVar4 = param_1 + 0x59;
  puVar5 = (undefined4 *)(iVar2 + 0x44);
  for (iVar3 = 0; iVar3 < param_1[0x59]; iVar3 = iVar3 + 1) {
    piVar4 = piVar4 + 1;
    iVar1 = param_1[*piVar4 + 0x53];
    puVar5[1] = *(undefined4 *)(iVar2 + (*(int *)(iVar1 + 0x14) + 10) * 4);
    puVar5[0xb] = *(undefined4 *)(iVar2 + (*(int *)(iVar1 + 0x18) + 0xe) * 4);
    if (*(int *)(iVar1 + 0x30) == 0) {
      puVar5[0x1f] = 0;
      puVar5[0x15] = 0;
    }
    else {
      puVar5[0x15] = 1;
      puVar5[0x1f] = (uint)(1 < *(int *)(iVar1 + 0x24));
    }
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(int *)(iVar2 + 0x24) = param_1[0x45];
  return;
}


