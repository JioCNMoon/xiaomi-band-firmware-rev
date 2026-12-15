// FUN_0c80c540 @ 0xc80c540  (thumb)

void FUN_0c80c540(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  uint uStack_38;
  
  piVar1 = (int *)func_0x0c597408();
  if (((piVar1 != (int *)0x0) && (iVar2 = *piVar1, iVar2 != 0)) &&
     (*(char *)((int)piVar1 + 0x19) == '\0')) {
    *(undefined2 *)(piVar1 + 6) = 0x100;
    (**(code **)(iVar2 + 0x10))(iVar2,piVar1[3],piVar1[2],1);
    iVar2 = piVar1[3];
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_38 = (uint)(iVar2 == 0);
    uStack_40 = 0x3c0001;
    (*pcRam200eae94)(auStack_44);
  }
  return;
}


