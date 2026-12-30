// FUN_0c376090 @ 0xc376090  (thumb)

void FUN_0c376090(int *param_1)

{
  int iVar1;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)&uStack_28;
  if ((char)param_1[0x11] == '\0') {
    uStack_28 = 0x2c7425a0;
    piStack_24 = param_1;
  }
  else {
    puStack_18 = (undefined1 *)0x0;
  }
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_1[0xd],&uStack_28);
  setAttrIndex(&uStack_28);
  if (iVar1 != 0) {
    uStack_28 = FUN_0c37527a(param_1);
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,1,&uStack_28);
    if (iVar1 != 0) {
      FUN_0c3644e8(*(undefined4 *)(param_1[8] + 0x9c));
    }
  }
  return;
}


