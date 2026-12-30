// FUN_0c315b88 @ 0xc315b88  (thumb)

void FUN_0c315b88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3158cc(param_2);
  if (((iVar1 == 0) || (-1 < *(int *)(param_1 + 0x8c) << 0x18)) ||
     (-1 < (int)((uint)*(ushort *)(iVar1 + 0x24) << 0x16))) {
    uVar3 = FUN_0c071170(6);
    func_0x0c4349f0(uVar3,param_2,6);
    uVar3 = FUN_0c310e10(uVar3,0,0x30a7c40e);
    FUN_0c312aa4(param_1,uVar3);
  }
  else if (*(char *)(iVar1 + 2) == '\0') {
    uVar3 = FUN_0c071170(6);
    func_0x0c4349f0(uVar3,param_2,6);
    FUN_0c30fba8(param_1,0,uVar3,6,0x76);
  }
  else {
    iVar2 = FUN_0c071170(0x17);
    func_0x0c4349c0(iVar2,0,0x17);
    func_0x0c4349f0(iVar2,param_2,6);
    *(undefined1 *)(iVar2 + 6) = *(undefined1 *)(iVar1 + 2);
    func_0x0c4349f0(iVar2 + 7,iVar1 + 3);
    uVar3 = FUN_0c310e10(iVar2,0,0x309c840d);
    FUN_0c312aa4(param_1,uVar3);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}


