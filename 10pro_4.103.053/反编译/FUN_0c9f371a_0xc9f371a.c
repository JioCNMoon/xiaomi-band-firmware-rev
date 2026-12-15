// FUN_0c9f371a @ 0xc9f371a  (thumb)

void FUN_0c9f371a(int param_1)

{
  undefined1 unaff_r4;
  int iVar1;
  int iVar2;
  
  FUN_0ca3dfe4(0x2ccf76d4,0x1fe);
  *(undefined1 *)(param_1 + 0x1b) = unaff_r4;
  iVar2 = 0;
  iVar1 = 0x2012d8a0;
  do {
    func_0x0cbbb510(iVar1,0,0xb8);
    FUN_0ca4ecfc(iVar1,0x2cc85440,0x60);
    *(char *)(iVar1 + 100) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar1 = iVar1 + 0xb8;
  } while (iVar2 != 4);
  iVar2 = 0;
  iVar1 = 0x2012db80;
  do {
    func_0x0cbbb510(iVar1,0,0xb8);
    FUN_0ca4ecfc(iVar1,0x2cc85440,0x60);
    *(char *)(iVar1 + 100) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x60) = 1;
    iVar1 = iVar1 + 0xb8;
  } while (iVar2 != 4);
  return;
}


