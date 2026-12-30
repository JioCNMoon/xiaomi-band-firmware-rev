// FUN_0c68cc04 @ 0xc68cc04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c68cc04(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x100) = param_3;
  *(undefined1 *)(unaff_r4 + param_2) = param_4;
  *(undefined1 *)(unaff_r4 + 0x104) = param_4;
  while( true ) {
    FUN_0c68e89c();
    unaff_r11 = *(int *)(unaff_r11 + 0x10);
    if (unaff_r11 == 0) break;
    puVar6 = _FUN_0c68ccdc + 2;
    iVar3 = *(int *)(unaff_r4 + 0x100);
    puVar4 = _FUN_0c68ccdc;
    do {
      puVar5 = puVar4 + 1;
      uVar1 = *puVar4;
      if (iVar3 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar2 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar2 = iVar3 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar2;
      *(undefined1 *)(unaff_r4 + iVar3) = uVar1;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
      iVar3 = iVar2;
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
  }
  iVar3 = *(int *)(unaff_r4 + 0x100);
  if (iVar3 == 0xff) {
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    iVar2 = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    iVar3 = 0;
  }
  else {
    iVar2 = iVar3 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar2;
  *(undefined1 *)(unaff_r4 + iVar3) = 0x5d;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x5d;
  return;
}


