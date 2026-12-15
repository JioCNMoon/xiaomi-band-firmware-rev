// FUN_0c27ba70 @ 0xc27ba70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27bab4) */

void FUN_0c27ba70(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  iRam20101574 = FUN_0ca53c24(0xc27ba9d);
  if (iRam20101574 < 0) {
    FUN_0ca3dfe4(0x2cbe5cb4,0x226);
    software_hlt(0x1d);
    FUN_0c27b9b0();
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar1;
    (*pcRam200d2d88)(0x10);
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = uVar2;
    return;
  }
  return;
}


