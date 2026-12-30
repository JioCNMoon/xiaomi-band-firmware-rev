// __load_after_work_cb @ 0xc142b38  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4
__load_after_work_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    func_0x0c124180(0x2cb2b6d8,0xa0,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 8) + 8) << 0x1c) < 0) {
    return 0;
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *(byte *)(*(int *)(param_1 + 8) + 8) = *(byte *)(*(int *)(param_1 + 8) + 8) | 8;
  uVar3 = file_access_or_delete
                    (*(undefined4 *)(param_1 + 8),&UNK_0c202b01,*(undefined4 *)(param_1 + 0x2c));
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return uVar3;
}


