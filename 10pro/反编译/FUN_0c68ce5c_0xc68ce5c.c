// FUN_0c68ce5c @ 0xc68ce5c  (thumb)

void FUN_0c68ce5c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_r11;
  
  if (param_4 != 0) {
    puVar6 = (undefined1 *)(unaff_r6 + -1);
    iVar5 = *(int *)(param_1 + 0x100);
    do {
      puVar6 = puVar6 + 1;
      uVar2 = *puVar6;
      if (iVar5 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar3 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar5 = 0;
      }
      else {
        iVar3 = iVar5 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar3;
      *(undefined1 *)(unaff_r4 + iVar5) = uVar2;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar2;
      iVar5 = iVar3;
    } while ((undefined1 *)(param_4 + unaff_r6 + -1) != puVar6);
  }
  FUN_0c12a83c(&stack0x00000018,0x2cbbd668,(int)*(short *)(unaff_r11 + 0x10));
  iVar5 = func_0x0c4c85b0(&stack0x00000018);
  if (iVar5 != 0) {
    iVar3 = *(int *)(unaff_r4 + 0x100);
    puVar6 = &stack0x00000018;
    do {
      puVar7 = puVar6 + 1;
      uVar2 = *puVar6;
      if (iVar3 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar4 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar4 = iVar3 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar4;
      *(undefined1 *)(unaff_r4 + iVar3) = uVar2;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar2;
      iVar3 = iVar4;
      puVar6 = puVar7;
    } while (puVar7 != &stack0x00000018 + iVar5);
  }
  cVar1 = *(char *)(unaff_r11 + 0x12);
  if (cVar1 != '\0') {
    iVar5 = *(int *)(unaff_r4 + 0x100);
    if (iVar5 == 0xff) {
      iVar5 = 0;
      *(undefined1 *)(unaff_r4 + 0xff) = 0;
      (**(code **)(unaff_r4 + 0x108))();
      iVar3 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    }
    else {
      iVar3 = iVar5 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar3;
    *(char *)(unaff_r4 + iVar5) = cVar1;
    *(char *)(unaff_r4 + 0x104) = cVar1;
  }
  return;
}


