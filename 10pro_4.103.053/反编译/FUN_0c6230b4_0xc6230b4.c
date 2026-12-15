// FUN_0c6230b4 @ 0xc6230b4  (thumb)

void FUN_0c6230b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (((iVar4 == 0) || (*(char *)(iVar4 + 0x19) != '\0')) ||
     (iVar1 = *(int *)(iVar4 + 0x14), iVar1 == 0)) {
    return;
  }
  puVar3 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = func_0x0c596428(*puVar3);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar4 + 0x18) = 1;
      FUN_0c87552c(*(undefined4 *)(iVar4 + 0x14),0x1f1f1f);
      uVar2 = 0x2cc4d210;
      goto LAB_0c6230f2;
    }
    iVar1 = *(int *)(iVar4 + 0x14);
    puVar3 = (undefined4 *)0x0;
  }
  *(char *)(iVar4 + 0x18) = (char)puVar3;
  FUN_0c87552c(iVar1,0x4788ff);
  uVar2 = 0x2cc4d224;
LAB_0c6230f2:
  iVar1 = *(int *)(iVar4 + 0x14);
  iVar4 = FUN_0ca41974(uVar2);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar2 = func_0x0c595fc8(0x2cdfa090,iVar1);
    func_0x0c596460();
    func_0x0c596248(uVar2,0x2000005a,0x200007d1);
    func_0x0c595b38(uVar2,2,0);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    FUN_0c874e48(iVar1);
  }
  if (iVar4 != 0) {
    uVar2 = func_0x0c596af0(iVar4);
    func_0x0c595c20(*(undefined4 *)(iVar1 + 0x34));
    func_0x0c596b38(uVar2);
  }
  return;
}


