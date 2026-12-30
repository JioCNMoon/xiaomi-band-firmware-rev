// FUN_0c60a08c @ 0xc60a08c  (thumb)

byte FUN_0c60a08c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (param_3 == 0x45) {
    puVar1 = (undefined8 *)FUN_0c61ddc0(*(undefined4 *)(unaff_r5 + 0x38),param_4 + -0x10);
    iVar2 = *(int *)(unaff_r4 + 0xc);
    if ((*(byte *)(puVar1 + 1) & 0xf) != 0) {
      *(undefined8 *)(iVar2 + -0x10) = *puVar1;
      *(undefined1 *)(iVar2 + -8) = *(undefined1 *)(puVar1 + 1);
      return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
    }
  }
  FUN_0c620228();
  return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
}


