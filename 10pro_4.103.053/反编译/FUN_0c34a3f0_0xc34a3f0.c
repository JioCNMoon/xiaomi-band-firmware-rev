// FUN_0c34a3f0 @ 0xc34a3f0  (thumb)

uint FUN_0c34a3f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2e4 [12];
  uint uStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  
  if (param_1 != 0) {
    uStack_2a8 = *param_2;
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x59);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2d8;
    }
    return uVar2;
  }
  return 0;
}


