// FUN_0c2ea220 @ 0xc2ea220  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2ea220(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = FUN_0c2214e8(param_1,iVar3 + 0x40,&UNK_0c3aa1a9);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb52db4,0x2ccfe798,iVar1);
    return;
  }
  *(int *)(iVar3 + 0x40) = iVar3;
  FUN_0c130d20(7,0x2cb52dc8,0x2ccfe798,param_1,iVar3 + 0x40);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = &UNK_0c3aa165;
    puVar2[3] = iVar3;
    fusion_center_page_control_next(iVar1 + 0xb4);
    *puVar2 = *(undefined4 *)(iVar1 + 0xec);
    puVar2[1] = (undefined4 *)(iVar1 + 0xec);
    *(undefined4 **)(*(int *)(iVar1 + 0xec) + 4) = puVar2;
    *(undefined4 **)(iVar1 + 0xec) = puVar2;
    FUN_0c21cdc4(iVar1 + 0xb4);
    FUN_0c2215a4(iVar1 + 0x40);
    FUN_0c21b9a4(param_1,0);
    *(undefined1 *)(iVar3 + 0xe8) = 0;
    FUN_0c21e860(param_1);
    FUN_0c130d20(7,0x2cb52e24,iVar3,0x2ccfe798);
    FUN_0c21ced0(iVar3 + 0xdc);
    return;
  }
  FUN_0c124180(0x2cb52dd8,0x13b,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


