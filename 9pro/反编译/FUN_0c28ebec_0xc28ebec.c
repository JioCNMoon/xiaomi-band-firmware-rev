// FUN_0c28ebec @ 0xc28ebec  (thumb)

void FUN_0c28ebec(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  uVar3 = *(undefined4 *)(param_4 + 0xa0);
  uVar4 = *(undefined4 *)(param_4 + 0xa4);
  *unaff_r7 = 0xffffffff;
  cVar1 = *(char *)(param_1 + 0x14);
  unaff_r7[1] = uVar3;
  if (cVar1 != '\0') {
    uVar3 = FUN_0c28eb58(*(undefined4 *)(param_1 + 0x18),uVar4);
    *unaff_r7 = uVar3;
  }
  iVar2 = FUN_0c28b180();
  *(int *)(unaff_r4 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x44) = 1;
  FUN_0c1baf42(*(undefined4 *)(unaff_r4 + 4),0);
  FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),uVar4,unaff_r7[1]);
  FUN_0c28aed6(*(undefined4 *)(unaff_r4 + 4),*unaff_r7);
  if (*(int *)(unaff_r4 + 4) != 0) {
    *(undefined2 *)(*(int *)(unaff_r4 + 4) + 0x2a) = 0xf0;
  }
  if ((*(char *)(iRam200ce858 + 0xc) == '\x06') || (*(char *)(iRam200ce858 + 0xc) == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_0c28a9e0(uVar3);
  return;
}


