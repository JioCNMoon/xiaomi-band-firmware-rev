// FUN_0cac2164 @ 0xcac2164  (thumb)

undefined4 FUN_0cac2164(ushort param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam2013b621 == '\0') {
    iVar3 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd10434);
    }
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_25 = 1;
    uStack_28 = param_1;
    uStack_26 = (char)param_3;
    func_0x0cbbb388(&uStack_24);
    piVar2 = (int *)FUN_0c914ed4(0x44);
    if (piVar2 == (int *)0x0) {
      iVar3 = FUN_0caaf2b4(0x2ccfe32c);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd10458);
      }
    }
    else {
      *(undefined2 *)(piVar2 + 10) = 0x1f;
      iVar3 = FUN_0caaebb8(piVar2 + 2,piVar2 + 10,&uStack_28,1);
      if (iVar3 == 0) {
        iVar3 = FUN_0caaea68();
        uVar5 = (uint)uStack_28;
        *(char *)((int)piVar2 + 0x42) = (char)param_3;
        *(ushort *)(piVar2 + 0xd) = (ushort)((uVar5 << 0x17) >> 0x17) + 1000;
        *(ushort *)((int)piVar2 + 0x32) = (ushort)((uVar5 << 0x16) >> 0x1f);
        piVar2[0xb] = iVar3;
        *(ushort *)(piVar2 + 0xc) = (ushort)((uVar5 << 0x12) >> 0x1c);
        func_0x0cbbb388((int)piVar2 + 0x36,&uStack_24,param_3);
        FUN_0c1e80b8(uRam2013b614);
        piVar1 = piRam2013b610;
        *piVar2 = *piRam2013b610;
        piVar2[1] = (int)piVar1;
        *(int **)(*piVar1 + 4) = piVar2;
        *piVar1 = (int)piVar2;
        FUN_0c1e80ec(uRam2013b614);
        FUN_0cac2054(0);
        return 0;
      }
      iVar4 = FUN_0caaf2b4(0x2ccfe32c);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd1047c,iVar3);
      }
      FUN_0c914ef4(piVar2);
    }
  }
  return 0xffffffff;
}


