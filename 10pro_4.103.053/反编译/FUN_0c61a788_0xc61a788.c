// FUN_0c61a788 @ 0xc61a788  (thumb)

void FUN_0c61a788(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar1 = iRam201057e4;
  if (iRam201057e4 != 0) {
    uVar3 = (**(code **)(*(int *)(iRam201057e4 + 0xb0) + 0x30))();
    iVar2 = iRam201057e4;
    *(undefined1 *)(iVar1 + 0x3d8) = uVar3;
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0x20))();
    if (*(int *)(iVar2 + 0x3d4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0x3d4) = 0;
    }
    iVar2 = iRam201057e4;
    if (*(int *)(iRam201057e4 + 0x3f4) != 0) {
      FUN_0c8d9ed4(*(int *)(iRam201057e4 + 0x3f4),2);
      FUN_0c8d961c(*(undefined4 *)(iVar2 + 0x3f4));
      *(undefined4 *)(iVar2 + 0x3f4) = 0;
    }
    if (*(int *)(iVar2 + 0x3f0) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0x3f0) = 0;
    }
    if (iVar2 == iRam201057e8) {
      FUN_0c8da010(0xc61a659);
      iRam201057e8 = 0;
    }
    if (*(char *)(iVar1 + 0x3d8) != '\0') {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0x2c))(*(int *)(iVar1 + 0xb0),1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x0c61a814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201057e4 + 0xb0) + 0x38))();
    return;
  }
  return;
}


