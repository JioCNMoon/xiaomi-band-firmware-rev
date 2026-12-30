// FUN_0c2f1a58 @ 0xc2f1a58  (thumb)

void FUN_0c2f1a58(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  fusion_center_page_control_next(0x200c9e88);
  piVar2 = piRam200c9ea8;
  if (piRam200c9ea8 != (int *)0x200c9ea4) {
    iVar3 = *piRam200c9ea8;
    *(int *)piRam200c9ea8[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar2[1];
    piVar2[1] = 0;
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc2f1a7a);
    (*pcVar1)();
  }
  FUN_0c2f1ad4(0x20103ae4);
  FUN_0c21cdc4(0x200c9e88);
  FUN_0c2fde44();
  FUN_0c2f8a94();
  WiredDisable_TimerDelete();
  FUN_0c21cd8c(0x200c9e88);
  return;
}


