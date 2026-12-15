// FUN_0c5946d0 @ 0xc5946d0  (thumb)

int FUN_0c5946d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  puStack_24 = (undefined4 *)0xc594365;
  uStack_1c = 0;
  iStack_20 = param_1;
  FUN_0c560f8c(param_1,0x2cd80e48,&puStack_24,0,5);
  FUN_0c561020(param_1,*(undefined4 *)(param_1 + 0xd4));
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  FUN_0c923c20(param_1 + 4,1);
  iVar2 = FUN_0c5945cc(param_1);
  if (iVar2 < 0) {
    iVar2 = FUN_0ca4ef40(6,0,0x2cc35e98,0x2cc35ddc,iVar2);
    return iVar2;
  }
  puStack_24 = (undefined4 *)((uint)puStack_24 & 0xffffff00);
  iVar2 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0xcc),&puStack_24,1);
  if (iVar2 == 1) {
    FUN_0c594658(param_1);
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc35e70,0x2cc35ddc);
    FUN_0c594658(param_1);
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  if (iVar2 < 0) {
    iVar2 = *(int *)(param_1 + 200);
  }
  else {
    FUN_0ca2661c();
    iVar2 = *(int *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  }
  if (-1 < iVar2) {
    *(undefined1 *)(param_1 + 0xd8) = 0;
    iVar2 = FUN_0ca2a76c(iVar2,(undefined1 *)(param_1 + 0xd8),uRam2ce0a7fc);
    if (iVar2 < 0) {
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
    return iVar2;
  }
  uStack_4 = 0x2cc35ddc;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    iVar2 = FUN_0c9fbb04(6,0,0x2cc35e28,&puStack_24);
  }
  return iVar2;
}


