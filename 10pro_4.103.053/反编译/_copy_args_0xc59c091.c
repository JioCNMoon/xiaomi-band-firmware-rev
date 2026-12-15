// _copy_args @ 0xc59c091  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _copy_args(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e8 [8];
  undefined1 uStack_e0;
  undefined4 uStack_1c;
  
  if (*(char *)(param_2 + 8) != '\x03') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  puVar1 = _DAT_0c59c150;
  if (*(char *)(param_2 + 9) == '\0') {
    iVar3 = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    if (*(char *)(param_2 + 9) == '\x01') {
      *(undefined1 *)(param_1 + 0x24) = 0;
      uVar2 = *puVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      func_0x0c561a7c(uVar2,_DAT_0c59c154);
    }
    iVar3 = (int)*(char *)(param_1 + 0x24);
  }
  iVar3 = func_0x0c54c618(_DAT_0c59c13c,iVar3);
  uVar2 = func_0x0c54c84c(_DAT_0c59c140,*(undefined4 *)(param_2 + 0x14));
  func_0x0ca4ef40(6,0,_DAT_0c59c148,_DAT_0c59c144,iVar3 != 0,uVar2,*(undefined1 *)(param_1 + 0x24),
                  *(undefined4 *)(param_1 + 0x1c));
  func_0x0c596e18(auStack_e8,0,0xcc);
  uStack_e0 = 0x14;
  auStack_e8[0] = 2;
  uStack_1c = 0x10000;
  func_0x0c287554(*(undefined4 *)(param_1 + 0x20),auStack_e8,*(undefined2 *)(_DAT_0c59c14c + 4));
  return;
}


