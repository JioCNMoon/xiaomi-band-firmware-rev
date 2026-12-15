// FUN_0c9f3714 @ 0xc9f3714  (thumb)

undefined4 FUN_0c9f3714(int param_1)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x68);
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x1fe);
  *(undefined1 *)(param_1 + 0x1b) = unaff_r4;
  iVar3 = 0;
  iVar2 = 0x2012d8a0;
  do {
    func_0x0cbbb510(iVar2,0,0xb8);
    FUN_0ca4ecfc(iVar2,0x2cc85440,0x60);
    *(char *)(iVar2 + 100) = (char)iVar3;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + 0x60) = 0;
    iVar2 = iVar2 + 0xb8;
  } while (iVar3 != 4);
  iVar3 = 0;
  iVar2 = 0x2012db80;
  do {
    func_0x0cbbb510(iVar2,0,0xb8);
    uVar1 = FUN_0ca4ecfc(iVar2,0x2cc85440,0x60);
    *(char *)(iVar2 + 100) = (char)iVar3;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    iVar2 = iVar2 + 0xb8;
  } while (iVar3 != 4);
  return uVar1;
}


