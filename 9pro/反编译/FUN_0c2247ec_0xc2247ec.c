//  @ 0xc2247ec  (thumb)

void FUN_0c2247ec(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  func_0x0c06b0e8(3,0x2c69d474,0x2c69c996,0x2c69e67b,param_4);
  for (puVar2 = puRam200a393c; puVar2 != (ushort *)0x0;
      puVar2 = *(ushort **)((int)puVar2 + iRam200a3938 + 4)) {
    if (*puVar2 == param_1) {
      FUN_0c221d20(puVar2);
      func_0x0c1d7ece(0x200a3938,puVar2);
      iVar3 = iRam200a4038;
      goto LAB_0c224820;
    }
  }
LAB_0c224840:
  FUN_0c2246d4();
  return;
LAB_0c224820:
  if (iVar3 == 0) goto LAB_0c22483a;
  iVar1 = func_0x0c434c78(iVar3,*(undefined4 *)(puVar2 + 4));
  if (iVar1 == 0) {
    func_0x0c1d7ece(0x200a4034,iVar3);
    func_0x0c1d8498(iVar3);
    goto LAB_0c22483a;
  }
  iVar3 = *(int *)(iVar3 + iRam200a4034 + 4);
  goto LAB_0c224820;
LAB_0c22483a:
  func_0x0c1d8498(puVar2);
  goto LAB_0c224840;
}


