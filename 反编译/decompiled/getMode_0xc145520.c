/* getMode @ 0xc145520 */

int getMode(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte in_r12;
  
  if (param_4 == (undefined4 *)0x0) {
LAB_0c145534:
    puVar3 = (undefined4 *)0x0;
    param_1 = (undefined4 *)func_0x0c1241d4(uRam0c145570,0x69);
  }
  else {
    if (param_1 == param_4) {
      *(undefined4 *)(param_3 + 0x94) = *param_1;
      goto code_r0x0c145542;
    }
    do {
      puVar3 = param_4;
      param_4 = (undefined4 *)*puVar3;
      if (param_4 == (undefined4 *)0x0) goto LAB_0c145534;
    } while (param_1 != param_4);
  }
  *puVar3 = *param_1;
code_r0x0c145542:
  *param_1 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)in_r12);
  }
  iVar2 = func_0x0c126c6c(param_1 + 2);
  return -iVar2;
}

