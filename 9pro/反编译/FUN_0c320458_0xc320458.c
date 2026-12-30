// FUN_0c320458 @ 0xc320458  (thumb)

void FUN_0c320458(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0xc), uVar2 != 0)) {
    iVar3 = *(int *)(*piRam200d4eac + 0x58);
    if (iVar3 != 0) {
      uVar1 = FUN_0c4288ec(piRam200d4eac,uVar2 * 10,1,&UNK_0c3a1509,0,1);
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
    }
  }
  *(undefined1 *)(param_1 + 6) = 4;
  FUN_0c31ecf4();
  return;
}


