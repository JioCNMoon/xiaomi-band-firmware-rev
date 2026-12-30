// FUN_0c68db2c @ 0xc68db2c  (thumb)

void FUN_0c68db2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 *unaff_r6;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  FUN_0c12a83c(param_1,param_2,param_3 + 1);
  iVar2 = func_0x0c4c85b0();
  iVar3 = *(int *)(unaff_r4 + 0x100);
  if (iVar2 != 0) {
    iVar4 = iVar3;
    puVar5 = unaff_r6;
    do {
      puVar6 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar3 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar3;
      *(undefined1 *)(unaff_r4 + iVar4) = uVar1;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
      iVar4 = iVar3;
      puVar5 = puVar6;
    } while (puVar6 != unaff_r6 + iVar2);
  }
  if (iVar3 == 0xff) {
    iVar3 = 0;
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    iVar2 = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  }
  else {
    iVar2 = iVar3 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar2;
  *(undefined1 *)(unaff_r4 + iVar3) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x7d;
  return;
}


