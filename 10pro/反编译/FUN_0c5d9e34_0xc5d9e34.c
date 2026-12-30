// FUN_0c5d9e34 @ 0xc5d9e34  (thumb)

void FUN_0c5d9e34(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd420a8,iVar3);
  if (iVar3 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20122efc != 0) {
      func_0x0c4c8de8();
      iRam20122efc = 0;
    }
    func_0x0c4c8980(0x20122cdc,0,0x220);
    iVar3 = iRam20122cb8;
    iVar4 = *(int *)(iRam20122cb8 + 0x18);
    uVar1 = FUN_0c5d6c14();
    uVar2 = FUN_0c5d9720();
    if (*(char *)(iVar4 + 0xc) != '\x01') {
      uRam20122ccc = 0;
      uRam20122ccd = uVar1;
      uRam20122cce = uVar2;
      FUN_0c5d62f8(iVar3,0x200dd87c,6,1);
      *(undefined1 *)(iVar4 + 0xc) = 1;
      return;
    }
  }
  return;
}


