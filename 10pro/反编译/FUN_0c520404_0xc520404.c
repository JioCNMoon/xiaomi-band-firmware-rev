// FUN_0c520404 @ 0xc520404  (thumb)

void FUN_0c520404(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  
  uVar1 = *(ushort *)*param_1;
  FUN_0c130d20(6,0x2cbc69e0,0x2cbc5fe8,0x2cd2db30,uVar1);
  iVar2 = iRam20118970;
  if (uVar1 < 0x1f) {
    FUN_0c130d20(6,0x2cbc6a44,0x2cbc5fe8,0x2cd2db20,iRam20118970);
    if (iVar2 - 0x1eU < 0xd3) {
      FUN_0c51f8cc(iVar2);
      return;
    }
  }
  else {
    func_0x0c4c8980(auStack_d8,0,0xc0);
    auStack_d8[0] = 2;
    uStack_d0 = 0x101;
    PcCmd(auStack_d8);
    if (iRam20118cb4 == 0) {
      uRam20118958 = uVar1;
      FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0,uVar1);
      iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
    }
  }
  return;
}


