//  @ 0xc322098  (thumb)

void FUN_0c322098(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  iVar4 = param_1[4];
  uVar5 = *param_1;
  if (uVar3 == 4) {
    iVar1 = func_0x0c071170(0x18);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar1 + 0xc) = 1;
    func_0x0c3363e4();
  }
  else if (uVar3 < 5) {
    if (1 < uVar3 - 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x18) != 0) {
      puVar2 = (undefined4 *)func_0x0c071170(4);
      *puVar2 = *(undefined4 *)(iVar4 + 0x18);
      func_0x0c30ef08(uRam200d5144,&UNK_0c3b424d,&UNK_0c38e351,puVar2,1);
    }
  }
  else {
    if (uVar3 != 5) {
      return;
    }
    func_0x0c46a160(uVar5);
  }
  *(undefined2 *)(param_1 + 1) = 3;
  FUN_0c31f094(uVar5,iVar4);
  return;
}


