// FUN_0c34927c @ 0xc34927c  (thumb)

int FUN_0c34927c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0ca57fd4(0xd0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined1 *)(iVar1 + 0xc4) = 0;
    iVar2 = FUN_0c279918(iVar1 + 0x88);
    if (iVar2 != 0) {
      FUN_0ca57f88(iVar1);
      FUN_0ca4ef40(3,0,0x2cbfa9a8,0x2cd9f96c,iVar2);
      return iVar2;
    }
    *(int *)(iVar1 + 200) = iVar1 + 200;
    *(int *)(iVar1 + 0xcc) = iVar1 + 200;
    iVar2 = FUN_0c2795e8(param_1);
    if (iVar2 != 0) {
      puVar3 = *(undefined4 **)(iVar1 + 0xcc);
      *(undefined4 **)(*(int *)(iVar1 + 200) + 4) = puVar3;
      *puVar3 = *(undefined4 *)(iVar1 + 200);
      *(undefined4 *)(iVar1 + 200) = 0;
      *(undefined4 *)(iVar1 + 0xcc) = 0;
      FUN_0c2799d8(iVar1 + 0x88);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    *param_1 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}


