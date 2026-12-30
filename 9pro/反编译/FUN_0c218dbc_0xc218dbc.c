// FUN_0c218dbc @ 0xc218dbc  (thumb)

void FUN_0c218dbc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r11;
  
  while( true ) {
    *param_4 = param_1;
    param_4[1] = param_2;
    iVar2 = *(int *)(unaff_r4 + 0xc);
    uVar1 = unaff_r11[2];
    *unaff_r7 = param_3;
    unaff_r7[1] = iVar2 + unaff_r6 * 0x20;
    uVar1 = FUN_0c06756c(uVar1);
    iVar2 = *unaff_r7;
    *(undefined4 *)(unaff_r7[1] + 8) = uVar1;
    *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + iVar2 + 0xc) = unaff_r11[3];
    FUN_0c06b0e8(6);
    unaff_r6 = unaff_r6 + 1;
    if ((int)(uint)*(ushort *)(unaff_r5 + 8) <= unaff_r6) break;
    param_3 = unaff_r6 * 0x20;
    unaff_r11 = (undefined4 *)(*(int *)(unaff_r5 + 0xc) + unaff_r6 * 0x20);
    *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + unaff_r6 * 0x20 + 0x10) =
         *(undefined1 *)(unaff_r11 + 4);
    uVar1 = unaff_r11[7];
    iVar2 = *(int *)(unaff_r4 + 0xc) + unaff_r6 * 0x20;
    *(undefined4 *)(iVar2 + 0x18) = unaff_r11[6];
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    param_1 = *unaff_r11;
    param_2 = unaff_r11[1];
    param_4 = (undefined4 *)(*(int *)(unaff_r4 + 0xc) + unaff_r6 * 0x20);
  }
  return;
}


