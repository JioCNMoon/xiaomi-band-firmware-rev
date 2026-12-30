// FUN_0c68d9b4 @ 0xc68d9b4  (thumb)

void FUN_0c68d9b4(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 *unaff_r6;
  undefined1 unaff_r8;
  undefined1 *unaff_r9;
  int unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar2 = *unaff_r6;
    if (param_2 == 0xff) {
      *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
      (**(code **)(unaff_r4 + 0x108))();
      iVar3 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      param_2 = 0;
    }
    else {
      iVar3 = param_2 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar3;
    *(undefined1 *)(unaff_r4 + param_2) = uVar2;
    *(undefined1 *)(unaff_r4 + 0x104) = uVar2;
    in_ZR = unaff_r6 + 1 == unaff_r9;
    param_2 = iVar3;
    unaff_r6 = unaff_r6 + 1;
  }
  cVar1 = *(char *)(unaff_r11 + 0x12);
  if (cVar1 != '\0') {
    iVar3 = *(int *)(unaff_r4 + 0x100);
    if (iVar3 == 0xff) {
      iVar3 = 0;
      *(undefined1 *)(unaff_r4 + 0xff) = 0;
      (**(code **)(unaff_r4 + 0x108))();
      iVar4 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    }
    else {
      iVar4 = iVar3 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar4;
    *(char *)(unaff_r4 + iVar3) = cVar1;
    *(char *)(unaff_r4 + 0x104) = cVar1;
  }
  return;
}


