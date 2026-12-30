// update_pressure2 @ 0xc195ce0  (thumb)

void update_pressure2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  func_0x0c464008(*(undefined4 *)(param_1 + 0x1c),&iStack_24);
  iVar1 = iStack_20;
  for (iVar3 = iStack_24 + 1; iVar1 != iVar3 + -1; iVar3 = iVar3 + 0xc) {
    iVar2 = iVar3;
    if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 7);
    }
    func_0x0c064a70(iVar2);
  }
  parse_uorb(param_1);
  recover_dnd_mode(&iStack_24);
  return;
}


