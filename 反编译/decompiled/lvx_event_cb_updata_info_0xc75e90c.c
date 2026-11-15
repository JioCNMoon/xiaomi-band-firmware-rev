/* lvx_event_cb_updata_info @ 0xc75e90c */

void lvx_event_cb_updata_info(int param_1)

{
  int iVar1;
  short *psVar2;
  short *unaff_r4;
  byte unaff_r6;
  int unaff_r8;
  short *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  
  do {
    if (param_1 == 0) goto LAB_0c75e8de;
    if (unaff_r4[6] != 0) goto LAB_0c75e8de;
    if (*(short *)(unaff_r8 + 2) == 0) {
      unaff_r4[6] = *unaff_r9;
    }
    else {
      func_0x0c75e6cc(unaff_r4);
    }
code_r0x0c75e922:
    unaff_r6 = unaff_r6 + 1;
    unaff_r9 = unaff_r9 + 1;
    if (*(byte *)(unaff_r8 + 0x10) <= unaff_r6) {
      func_0x0c780cb4();
      return;
    }
    unaff_r4 = *(short **)(*(int *)*unaff_r10 + 8);
    while( true ) {
      if (unaff_r4 == (short *)0x0) goto code_r0x0c75e944;
      if (*(byte *)(unaff_r4 + 5) == unaff_r11) break;
LAB_0c75e8de:
      unaff_r4 = *(short **)(unaff_r4 + -2);
    }
    for (iVar1 = **(int **)*unaff_r10; (iVar1 != 0 && (*(short *)(iVar1 + 0x28) != *unaff_r4));
        iVar1 = *(int *)(iVar1 + -4)) {
    }
    param_1 = func_0x0c73f3cc(iVar1 + 0x20);
  } while( true );
code_r0x0c75e944:
  psVar2 = (short *)func_0x0c780ca8(4);
  psVar2[0] = 0;
  psVar2[1] = 0;
  *psVar2 = *unaff_r9;
  func_0x0c745c10();
  goto code_r0x0c75e922;
}

