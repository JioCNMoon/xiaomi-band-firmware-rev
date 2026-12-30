// FUN_0c10447c @ 0xc10447c  (thumb)

void FUN_0c10447c(undefined4 *param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar2;
  undefined4 uVar3;
  
  while( true ) {
    puVar1 = (undefined4 *)(param_4 + param_3 * 0x10);
    uVar3 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar3;
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(puVar1 + 2);
    *(undefined1 *)(*unaff_r9 + param_3 * 0x10 + 8) = param_2;
    param_3 = param_3 + 1;
    if (unaff_r4 < param_3) break;
    param_1 = *(undefined4 **)(unaff_r6 + 0xc);
    *(undefined4 **)(unaff_r6 + 0xc) = param_1 + 4;
    param_4 = *unaff_r9;
  }
  iVar2 = unaff_r9[5];
  *unaff_r9 = *unaff_r9 + unaff_r8;
  unaff_r9[1] = unaff_r9[1] + unaff_r8;
  *(uint **)(unaff_r7 + 0x20) = unaff_r5 + 1;
  if (iVar2 != 0) {
    FUN_0c0fdc5c();
    *(uint **)(unaff_r6 + 0x18) = unaff_r5 + 1;
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c104466 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


