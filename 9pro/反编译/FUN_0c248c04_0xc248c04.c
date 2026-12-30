// FUN_0c248c04 @ 0xc248c04  (thumb)

void FUN_0c248c04(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc888 + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) goto LAB_0c248c3c;
  switch(iVar2) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
    iVar2 = 4;
    break;
  case 3:
    iVar2 = 3;
    break;
  case 4:
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x160012;
    FUN_0c3ca7b4(auStack_3c);
  default:
    goto LAB_0c248c3e;
  }
LAB_0c248c3c:
  cRam200cc5a9 = (char)iVar2;
LAB_0c248c3e:
  if (cRam200cc5a9 != '\x02') {
    FUN_0c251bf8(0x200cc5a8);
    FUN_0c254f28();
  }
  return;
}


