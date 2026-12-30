// __miwear_finalizer @ 0xc145790  (FUN_0c3a2658)

void __miwear_finalizer(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_r4;
  undefined8 uVar6;
  
  bVar1 = *(byte *)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2468);
  piVar2 = *(int **)((uint)*(byte *)(param_1 + 0xf) * 8 + 0x200b2464);
  if ((bVar1 & 8) != 0) {
    piVar2 = (int *)((int)piVar2 + param_1[0x1b]);
  }
  iVar3 = *param_1;
  piVar4 = (int *)param_1[1];
  piVar5 = piVar4;
  if (piVar4 == (int *)0x0) {
    if ((bVar1 & 4) == 0) {
LAB_0c1457ea:
      *piVar2 = iVar3;
      piVar5 = piVar4;
      goto joined_r0x0c1457ee;
    }
    if (iVar3 == 0) {
      uVar6 = func_0x0c124180(0x2cb2be70,0x55,0,0,param_4);
      piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
      param_1 = (int *)uVar6;
      piVar5 = unaff_r4;
    }
    else {
      *(undefined1 *)(iVar3 + 0x3c) = 3;
      iVar3 = *param_1;
      piVar5 = (int *)param_1[1];
      if ((int *)param_1[1] == (int *)0x0) goto LAB_0c1457ea;
    }
  }
  *piVar5 = iVar3;
joined_r0x0c1457ee:
  if (iVar3 == 0) {
    piVar2[1] = (int)piVar5;
  }
  else {
    *(int **)(iVar3 + 4) = piVar5;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  if (iRam200b24c8 != 0) {
    func_0x0c145814();
  }
  return;
}


