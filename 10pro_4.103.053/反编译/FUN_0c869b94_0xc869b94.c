// FUN_0c869b94 @ 0xc869b94  (thumb)

int FUN_0c869b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)uRam2011689a;
  if (uVar4 != 0) {
    iVar1 = func_0x0c597308(0x2011689c);
    uVar4 = uVar4 - 1;
    for (; iVar1 != 0; iVar1 = func_0x0c597628(0x2011689c,iVar1,param_3,uVar4,param_4)) {
      uVar4 = uVar4 & 0xffff;
      uVar3 = (uint)*(ushort *)(iVar1 + 4);
      if (uVar4 < uVar3) {
        piVar2 = (int *)func_0x0c597308(iVar1 + 0xc);
        if (piVar2 != (int *)0x0) {
          uVar3 = 0;
          if (uVar4 != 0) {
            do {
              piVar2 = (int *)func_0x0c597628(iVar1 + 0xc);
              uVar3 = uVar3 + 1;
              if (piVar2 == (int *)0x0) goto LAB_0c869be2;
            } while (uVar3 != uVar4);
          }
          if (*piVar2 != 0) {
            return *piVar2;
          }
        }
LAB_0c869be2:
        uVar3 = (uint)*(ushort *)(iVar1 + 4);
      }
      uVar4 = uVar4 - uVar3;
    }
  }
  return 0;
}


