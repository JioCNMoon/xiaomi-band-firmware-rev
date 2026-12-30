// FUN_0c7582c8 @ 0xc7582c8  (thumb)

void FUN_0c7582c8(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = piRam2013c2cc;
  if (piRam2013c2cc != (int *)0x0) {
    do {
      if (((uint)(param_3 << 0x10) >> 0x18 == piVar1[1]) && (*piVar1 == 5)) {
        uVar2 = (uint)*(ushort *)(piVar1[3] + 0xe);
        if (uVar2 == param_1) {
          FUN_0c7581e4(piVar1[3],piVar1,*(undefined1 *)(param_4 + 2),uVar2,param_4);
          break;
        }
      }
      piVar1 = (int *)piVar1[-1];
    } while (piVar1 != (int *)0x0);
  }
  status_init(param_4);
  return;
}


