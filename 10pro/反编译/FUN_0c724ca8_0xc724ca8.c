// FUN_0c724ca8 @ 0xc724ca8  (thumb)

void FUN_0c724ca8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  uVar1 = FUN_0c714708(0x2cc29e50);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc29e5c,0x2cd9f058,*(undefined1 *)(param_1 + 10),param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x0c724cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2013966c)(*(undefined4 *)(iVar2 + 0x2f4),*(undefined1 *)(param_1 + 10),param_2,param_3);
  return;
}


