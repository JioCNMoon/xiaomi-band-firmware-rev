// FUN_0c34ab30 @ 0xc34ab30  (thumb)

undefined8 FUN_0c34ab30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = FUN_0c34a938();
  if (iVar1 == 0) {
    uVar2 = 6;
    uVar3 = 0;
    goto LAB_0c34ab5a;
  }
  if (*(char *)(iVar1 + 0x80) == '\0') {
    uVar2 = FUN_0c360960(param_1);
    uVar3 = FUN_0c093208(uVar2,iVar1 + 8,0x2c646fbc,&UNK_0c3cee8d,param_4);
    if (uVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 3;
      *(undefined1 *)(iVar1 + 0x80) = 1;
      goto LAB_0c34ab6a;
    }
  }
  else {
LAB_0c34ab6a:
    uVar3 = (uint)*(byte *)(iVar1 + 0x90);
    if (uVar3 != 0) {
      uVar3 = *(uint *)(iVar1 + 0x88);
      iVar4 = *(int *)(iVar1 + 0x8c) + 1;
      bVar5 = iVar4 == 3;
      *(int *)(iVar1 + 0x8c) = iVar4;
      if (bVar5) {
        iVar4 = 0;
        *(undefined1 *)(iVar1 + 0x90) = 0;
      }
      if (bVar5) {
        *(int *)(iVar1 + 0x8c) = iVar4;
      }
    }
  }
  uVar2 = 0;
LAB_0c34ab5a:
  return CONCAT44(uVar2,uVar3);
}


