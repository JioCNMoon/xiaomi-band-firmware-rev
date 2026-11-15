/* bcd @ 0xc0e2e7c */

int bcd(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = func_0x0c11236c(param_2);
  if ((-1 < iVar2) && (0 < (int)param_2[1])) {
    puVar4 = (undefined4 *)*param_2;
    puVar5 = puVar4 + param_2[1] * 2;
    do {
      uVar3 = *puVar4;
      puVar1 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      func_0x0c4c89d4(uVar3,0,*puVar1);
    } while (puVar4 != puVar5);
  }
  return iVar2;
}

