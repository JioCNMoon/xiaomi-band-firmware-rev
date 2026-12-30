// FUN_0c7271b8 @ 0xc7271b8  (thumb)

undefined4 FUN_0c7271b8(ushort param_1,undefined4 param_2,undefined4 param_3)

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
  
  if (cRam20139689 == '\0') {
    iVar3 = FUN_0c714708(0x2cb2b00c);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc2b428);
    }
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_25 = 1;
    uStack_28 = param_1;
    uStack_26 = (char)param_3;
    func_0x0c4c8db0(&uStack_24);
    piVar2 = (int *)hidd_receive_report_cb(0x44);
    if (piVar2 == (int *)0x0) {
      iVar3 = FUN_0c714708(0x2cb2b00c);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc2b44c);
      }
    }
    else {
      *(undefined2 *)(piVar2 + 10) = 0x1f;
      iVar3 = FUN_0c713fd0(piVar2 + 2,piVar2 + 10,&uStack_28,1);
      if (iVar3 == 0) {
        iVar3 = FUN_0c713e80();
        uVar5 = (uint)uStack_28;
        *(char *)((int)piVar2 + 0x42) = (char)param_3;
        *(ushort *)(piVar2 + 0xd) = (ushort)((uVar5 << 0x17) >> 0x17) + 1000;
        *(ushort *)((int)piVar2 + 0x32) = (ushort)((uVar5 << 0x16) >> 0x1f);
        piVar2[0xb] = iVar3;
        *(ushort *)(piVar2 + 0xc) = (ushort)((uVar5 << 0x12) >> 0x1c);
        func_0x0c4c8db0((int)piVar2 + 0x36,&uStack_24,param_3);
        FUN_0c642828(uRam2013967c);
        piVar1 = piRam20139678;
        *piVar2 = *piRam20139678;
        piVar2[1] = (int)piVar1;
        *(int **)(*piVar1 + 4) = piVar2;
        *piVar1 = (int)piVar2;
        FUN_0c642850(uRam2013967c);
        FUN_0c7270a8(0);
        return 0;
      }
      iVar4 = FUN_0c714708(0x2cb2b00c);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc2b470,iVar3);
      }
      FUN_0c5f9cf0(piVar2);
    }
  }
  return 0xffffffff;
}


