//  @ 0xc3d7008  (thumb)

void FUN_0c3d7008(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = func_0x0c03b094(0,&uStack_28);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x1c) == '\0') {
        uVar3 = iStack_20 / 1000000;
        uVar2 = (uint)((ulonglong)uStack_28 * 1000);
        iVar1 = 60000;
        func_0x0c486a24(uVar2 + uVar3,
                        iStack_24 * 1000 + (int)((ulonglong)uStack_28 * 1000 >> 0x20) +
                        ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3),60000,0);
        uVar2 = 60000 - iVar1;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x18);
        if (999 < uVar2) {
          uVar2 = iStack_20 / -1000000 + 1000;
        }
      }
      iVar1 = func_0x0c3c8910();
      if (iVar1 == 1) {
        uVar2 = (uint)((ulonglong)uStack_28 * 1000);
        uVar3 = iStack_20 / 1000000;
        iVar1 = 60000;
        func_0x0c486a24(uVar2 + uVar3,
                        iStack_24 * 1000 + (int)((ulonglong)uStack_28 * 1000 >> 0x20) +
                        ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3),60000,0);
        uVar2 = 60000 - iVar1;
      }
      func_0x0c094de8(uRam200c8d8c);
      func_0x0c099a74(*(undefined4 *)(param_1 + 8),&UNK_0c4570fd,uVar2,0,0,0);
    }
    else {
      func_0x0c099a74(*(undefined4 *)(param_1 + 8),&UNK_0c4570fd,500,0,0,0);
      func_0x0c06b0e8(3,0x2c752ac7,0x2c69dc67,0x2c753f48);
    }
  }
  return;
}


