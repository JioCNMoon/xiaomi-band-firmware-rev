// subscribePressure @ 0xc30eafc  (thumb)

void subscribePressure(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  *(undefined1 *)((int)piVar1 + 6) = 0;
  uVar2 = (*(byte *)(piVar1 + 1) + 1) % 0x14;
  *(char *)(piVar1 + 1) = (char)uVar2;
  if ((*(byte *)((int)piVar1 + 5) == uVar2) && (iVar3 = *piVar1, iVar3 != 0)) {
    func_0x0c070790(*param_1);
    *param_1 = iVar3;
  }
  return;
}


