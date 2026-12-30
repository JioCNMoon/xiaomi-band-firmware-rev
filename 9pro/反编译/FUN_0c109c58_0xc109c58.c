// FUN_0c109c58 @ 0xc109c58  (thumb)

void FUN_0c109c58(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)widget_get_data();
  iVar2 = *(int *)(unaff_r4 + 0xc);
  uVar3 = *(undefined4 *)(iVar2 + -0xc);
  *puVar1 = *(undefined4 *)(iVar2 + -0x10);
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar2 + -8);
  *(undefined1 *)(unaff_r5 + 6) = 0;
  if ((((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0xc) + -8) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(unaff_r5 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*(int *)(*(int *)(unaff_r4 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
    wxpay_key_time();
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x20;
  return;
}


