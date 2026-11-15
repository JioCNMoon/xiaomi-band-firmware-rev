// set_scroll_bar @ 0xc181a1e  (thumb)

int set_scroll_bar(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_1c;
  
  puVar2 = param_2;
  piVar1 = (int *)func_0x0c1875bc(param_1,&uStack_1c);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    iVar3 = func_0x0c4916d8(0x18);
    bVar4 = iVar3 != -0x10;
    if (bVar4) {
      puVar2 = (undefined4 *)*param_2;
    }
    if (bVar4) {
      *(undefined4 **)(iVar3 + 0x10) = puVar2;
      puVar2 = (undefined4 *)0x0;
    }
    if (bVar4) {
      *(undefined4 **)(iVar3 + 0x14) = puVar2;
    }
    trial_restore_last_wf(param_1,uStack_1c,piVar1,iVar3);
  }
  return iVar3 + 0x14;
}


