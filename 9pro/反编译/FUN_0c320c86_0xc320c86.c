// FUN_0c320c86 @ 0xc320c86  (thumb)

void FUN_0c320c86(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *piRam200d4eac;
  iVar3 = (uint)*(ushort *)(iVar4 + 0x48) << 0x1e;
  if ((iVar3 < 0) &&
     (iVar3 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(param_3 + 0x10),iVar3,
                              iVar4,param_4), iVar3 == 0)) {
    FUN_0c31b45c(param_3,0,0,0);
  }
  else {
    piVar1 = piRam200d4eac;
    *(undefined4 *)(param_3 + 0x14) = 0x8a08c13;
    FUN_0c30e788(*piVar1 + 0x20,param_3);
    uVar2 = FUN_0c071170(0xf8);
    func_0x0c4349c0(uVar2,0,0xf8);
    iVar3 = func_0x0c434888(*(undefined4 *)(param_3 + 0x10));
    if (0xf6 < iVar3) {
      iVar3 = 0xf7;
    }
    func_0x0c4349f0(uVar2,*(undefined4 *)(param_3 + 0x10),iVar3);
    FUN_0c310e54(param_3,uVar2,0x8a08c13,*param_3);
  }
  return;
}


