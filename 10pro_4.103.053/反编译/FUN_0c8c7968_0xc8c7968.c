// FUN_0c8c7968 @ 0xc8c7968  (thumb)

undefined4 FUN_0c8c7968(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  iVar3 = *(int *)(param_1 + 0x6c);
  if (*(int *)(iVar3 + 0x40) == 0) {
LAB_0c8c797a:
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x74),param_3);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccca420,0x2cc66bd0,0x2cdfea30);
      if (*(int *)(param_1 + 0x48) != 0) {
LAB_0c8c79da:
        FUN_0c390bcc();
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    else {
      FUN_0c8b2e5c(param_2,auStack_118,0x100);
      FUN_0ca4ec80(auStack_118,0x2cbef188,0x100);
      FUN_0ca4ec80(auStack_118,*(undefined4 *)(iVar2 + 0x10),0x100);
      uVar1 = FUN_0c390ac8(*(undefined4 *)(iVar2 + 0x10),auStack_118);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      iVar3 = FUN_0c390b04(*(undefined4 *)(iVar2 + 0x10),*(undefined2 *)(iVar3 + 0x38),0);
      *(int *)(param_1 + 0x48) = iVar3;
      if (iVar3 != 0) {
        if (iVar3 == 0x2cd82454) goto LAB_0c8c79da;
        goto LAB_0c8c797a;
      }
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0c390ae8();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


