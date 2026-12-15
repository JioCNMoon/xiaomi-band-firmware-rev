// FUN_0ca26e60 @ 0xca26e60  (thumb)

int FUN_0ca26e60(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  piVar1 = (int *)FUN_0ca58054(param_1 * 0x38 + 0x5c);
  if (piVar1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0xc;
  }
  else {
    piVar1[6] = 0;
    *piVar1 = param_1;
    FUN_0ca42574(piVar1 + 2);
    FUN_0ca46190(piVar1 + 7,0,0);
    piVar7 = piVar1 + 0x11;
    piVar1[0xf] = (int)(piVar1 + 0xf);
    piVar1[0x10] = (int)(piVar1 + 0xf);
    piVar1[0xb] = (int)(piVar1 + 0xb);
    piVar1[0xc] = (int)(piVar1 + 0xb);
    piVar1[0x11] = (int)piVar7;
    piVar1[0x12] = (int)piVar7;
    piVar1[0xd] = (int)(piVar1 + 0xd);
    piVar1[0xe] = (int)(piVar1 + 0xd);
    piVar1[0x13] = (int)(piVar1 + 0x13);
    piVar1[0x14] = (int)(piVar1 + 0x13);
    piVar4 = piVar7;
    piVar5 = piVar1 + 0x17;
    do {
      *piVar5 = (int)piVar7;
      piVar5[1] = (int)piVar4;
      *(int **)piVar1[0x12] = piVar5;
      piVar1[0x12] = (int)piVar5;
      piVar6 = piVar5 + 0xe;
      piVar4 = piVar5;
      piVar5 = piVar6;
    } while (piVar6 != piVar1 + param_1 * 0xe + 0x17);
    piVar1[1] = piVar1[1] + 1;
    iVar2 = FUN_0ca0f260(0x200ee5cc,0,0,0,piVar1,0);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0ca4284c(piVar1 + 2);
    FUN_0ca57f88(piVar1);
    piVar1 = (int *)FUN_0ca40254();
    *piVar1 = -iVar2;
  }
  return -1;
}


