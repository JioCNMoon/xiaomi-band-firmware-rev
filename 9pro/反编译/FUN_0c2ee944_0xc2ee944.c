//  @ 0xc2ee944  (thumb)

undefined4 FUN_0c2ee944(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  
  sVar2 = *(short *)(param_2 + 2);
  puVar1 = (undefined4 *)(unaff_r4 + 0x20);
  *puVar1 = *(undefined4 *)(param_2 + 4);
  if (sVar2 == 0) {
    uVar3 = func_0x0c46a95c(puVar1);
    *(ushort *)(unaff_r4 + 0x28) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    uVar5 = 0;
  }
  else {
    func_0x0c46a920();
    iVar4 = func_0x0c428c3c(puVar1,sVar2,*(undefined4 *)(unaff_r4 + 0x14));
    if (iVar4 == 0) {
      *(short *)(unaff_r4 + 0x28) = sVar2;
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffff9e;
    }
    func_0x0c2f76e4();
  }
  return uVar5;
}


