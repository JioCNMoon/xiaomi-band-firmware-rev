// FUN_0c7ca978 @ 0xc7ca978  (thumb)

void FUN_0c7ca978(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  
  uVar1 = enable_charger_hiz(param_2);
  iVar2 = charger_abnormal_publish(param_2);
  if (iVar2 == 0) {
    iVar2 = report_screen_on_count_power_event(0x1c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      pcVar3 = (char *)charger_state_full(param_2);
      *(char **)(iVar2 + 0xc) = pcVar3;
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        FUN_0c7c99ec(3,0x2cc9372c,0x2cc936d4,0x88);
        *(undefined4 *)(iVar2 + 0xc) = 0x2cc93768;
      }
      *(int *)(iVar2 + 4) = iVar2 + 4;
      *(int *)(iVar2 + 8) = iVar2 + 4;
      uVar1 = get_adapter_type_by_charger(uVar1);
      FUN_0c226b58(uVar1,iVar2);
      piVar4 = (int *)FUN_0c689664(0xc);
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
        FUN_0c7c99ec(3,0x2cc93778,0x2cc936d4,0x8f);
      }
      else {
        piVar4[1] = 0;
        piVar4[2] = 0;
        *piVar4 = (int)(piVar4 + 1);
        *(int **)(iVar2 + 0x14) = piVar4;
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
      FUN_0c7a1e68(param_2,iVar2);
      return;
    }
    FUN_0c7c99ec(3,0x2cc936ec,0x2cc936d4,0x82);
  }
  return;
}


