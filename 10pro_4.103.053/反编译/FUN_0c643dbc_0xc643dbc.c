// FUN_0c643dbc @ 0xc643dbc  (thumb)

void FUN_0c643dbc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_28 [8];
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(acStack_28,iVar1,param_2);
    uStack_20 = 0;
    uStack_1c = 0;
    switch(param_2) {
    case 1:
      if (acStack_28[0] == '\0') {
        uVar2 = 1;
        uStack_20 = 1;
      }
      else {
        uVar2 = 2;
      }
      break;
    case 2:
      if (acStack_28[0] == '\0') {
        uVar2 = 3;
        uStack_20 = 1;
      }
      else {
        uVar2 = 4;
      }
      break;
    case 3:
      if (acStack_28[0] == '\0') {
        uVar2 = 5;
        uStack_20 = 1;
      }
      else {
        uVar2 = 6;
      }
      break;
    default:
      uStack_20 = (uint)(acStack_28[0] == '\0');
                    /* WARNING: Could not recover jumptable at 0x0c643e32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x98) + 0x30))(*(int *)(param_1 + 0x98),param_2,uStack_20,0);
      return;
    case 0xe:
      if (acStack_28[0] == '\0') {
        uVar2 = 0x10;
        uStack_20 = 1;
      }
      else {
        uVar2 = 0x11;
      }
      break;
    case 0x16:
      if (acStack_28[0] != '\0') {
        return;
      }
      iVar1 = FUN_0c8fcc64(0xf);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 0xe;
      uStack_20 = CONCAT31(uStack_20._1_3_,1);
    }
    iVar1 = (**(code **)(*(int *)(param_1 + 0x98) + 0x30))
                      (*(int *)(param_1 + 0x98),param_2,uStack_20,uStack_1c);
    if (iVar1 != 0) {
      (*(code *)0x1c065829)(param_1 + 0x1dc,uVar2);
      return;
    }
  }
  return;
}


