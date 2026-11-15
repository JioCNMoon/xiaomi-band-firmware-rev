/* vXh @ 0xc143a76 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vXh(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte unaff_r8;
  
  uVar1 = *param_3;
  puVar3 = (undefined4 *)*_DAT_0c143aa0;
  while (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)puVar3[1];
    (*(code *)*puVar3)(puVar3,param_1,uVar1);
    puVar3 = puVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)unaff_r8);
  }
  return;
}

