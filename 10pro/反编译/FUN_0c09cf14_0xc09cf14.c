// FUN_0c09cf14 @ 0xc09cf14  (thumb)

int FUN_0c09cf14(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c0a9fa0(4,0x2cb37bcc,0x45,0x2cce16e8,0x2cb37c14,param_1);
  iVar1 = func_0x0c0c7d48(param_1,0x441);
  if (iVar1 < 0) {
    func_0x0c0c7a80(0x2cb37c2c);
  }
  else {
    FUN_0c0a9fa0(4,0x2cb37bcc,0x4c,0x2cce16e8,0x2cb37c54,param_1);
    piVar2 = (int *)FUN_0c0adabc(0x30);
    if (piVar2 == (int *)0x0) {
      FUN_0c0a9fa0(3,0x2cb37bcc,0xd4,0x2cce16d4,0x2cb37c70,param_1);
    }
    else {
      *piVar2 = iVar1;
      *(undefined1 *)((int)piVar2 + 0x29) = 0;
      iVar3 = oJFED1F();
      piVar2[0xb] = iVar3;
      FUN_0c09dbd8(iVar3,1);
      FUN_0c09dbf0(iVar3,0x1c04f9b5);
      FUN_0c09dc00(iVar3,piVar2);
      FUN_0c09f594(iVar3,0x1c04f945,0x24,iVar3);
      if (iVar3 != 0) {
        iVar1 = FUN_0c09e128(iVar3);
        if (iVar1 == 0) {
          return iVar3;
        }
        FUN_0c07c11c();
        FUN_0c09dfe4(iVar3,0);
        return iVar3;
      }
    }
    func_0x0c0c7e78(iVar1);
  }
  return 0;
}


