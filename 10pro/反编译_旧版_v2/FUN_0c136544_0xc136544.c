// FUN_0c136544 @ 0xc136544  (FUN_0c3a2658)

void FUN_0c136544(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  piVar3 = param_1;
  do {
    uVar4 = param_2;
    if (0xc3 < param_2) {
      uVar4 = 0xc4;
    }
    bVar5 = *(byte *)(piVar3 + 1);
    uVar6 = (uint)bVar5;
    uVar1 = uVar4 - *(byte *)((int)piVar3 + 5);
    uVar2 = uVar1;
    if ((int)uVar6 < (int)uVar1) {
      uVar2 = uVar6;
    }
    if ((int)uVar1 <= (int)uVar6) {
      bVar5 = (byte)uVar2;
    }
    param_1[2] = param_1[2] - uVar2;
    *(char *)((int)piVar3 + 5) = (char)uVar4;
    *(byte *)(piVar3 + 1) = (char)piVar3[1] - bVar5;
    piVar3 = (int *)*piVar3;
    param_2 = param_2 - uVar4;
  } while ((piVar3 != (int *)0x0) && (param_2 != 0));
  return;
}


