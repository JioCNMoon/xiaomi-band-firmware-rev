// matchAll @ 0xc406734  (thumb)

undefined4 * matchAll(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x40);
  *puVar1 = param_1;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar2 = func_0x0c4c85b0(param_2);
    uVar3 = report_screen_on_count_power_event(iVar2 + 1);
    puVar1[1] = uVar3;
    FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,param_2,param_4);
    *(undefined1 *)(puVar1 + 0xe) = 0;
    return puVar1;
  }
  *(undefined1 *)(puVar1 + 0xe) = 0;
  return puVar1;
}


