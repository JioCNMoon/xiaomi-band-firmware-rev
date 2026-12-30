// Write_Extended_Page_Timeout @ 0xc39653c  (thumb)

void Write_Extended_Page_Timeout(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_12c [4];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined2 uStack_108;
  undefined2 uStack_106;
  undefined2 uStack_104;
  
  FUN_0c130d20(6,0x2cb76cf8,0x2cb767a4);
  if (*(short *)(param_2 + 8) == 0x4d) {
    FUN_0c130d20(6,0x2cb76d1c,0x2cb767a4,*(undefined4 *)(param_2 + 0x10));
    uStack_108 = *(undefined2 *)(param_2 + 0x30);
    uStack_128 = *(undefined4 *)(param_2 + 0x10);
    auStack_12c[0] = 1;
    uStack_118 = *(undefined4 *)(param_2 + 0x20);
    uStack_124 = *(undefined4 *)(param_2 + 0x14);
    uStack_120 = *(undefined4 *)(param_2 + 0x18);
    uStack_11c = *(undefined4 *)(param_2 + 0x1c);
    uStack_114 = *(undefined4 *)(param_2 + 0x24);
    uStack_110 = *(undefined4 *)(param_2 + 0x28);
    uStack_10c = *(undefined4 *)(param_2 + 0x2c);
    iVar2 = (uint)(byte)uStack_108 << 1;
    if ((byte)uStack_108 < 0x2b) {
      iVar1 = *(int *)(param_2 + 0x34);
    }
    else {
      FUN_0c130d20(3,0x2cb76d2c,0x2cb767a4);
      iVar1 = *(int *)(param_2 + 0x34);
      iVar2 = 0x54;
    }
    if (iVar1 != 0) {
      func_0x0c4c8db0(&uStack_106,iVar1,iVar2);
      FUN_0c130d20(6,0x2cb76d50,0x2cb767a4,uStack_106,uStack_104);
      FUN_0c2297a0(uRam2010af6c,auStack_12c,uRam2cd113d0);
      return;
    }
    FUN_0c130d20(3,0x2cb76d40,0x2cb767a4);
  }
  else {
    FUN_0c130d20(3,0x2cb76d08,0x2cb767a4);
  }
  return;
}


