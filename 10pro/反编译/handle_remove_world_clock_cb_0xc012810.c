// handle_remove_world_clock_cb @ 0xc012810  (FUN_0c3a2658)

int handle_remove_world_clock_cb(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = param_1;
  if ((*param_2 == '\x01') && (param_2[0xc] == '\x01')) {
    iVar3 = param_1 + -1;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x14);
    iVar1 = param_1 * 0xc + -0x18;
    if (param_1 < 2) {
      iVar1 = 0;
    }
    func_0x0c0025fc(param_2 + 0xc,param_2 + 0x18,iVar1,*(undefined4 *)(param_2 + 0x14),param_4);
  }
  iVar1 = iVar3 * 0xc;
  if (param_2[iVar1 + -0x18] == '\x01') {
    uVar2 = (uint)(byte)param_2[iVar1 + -0xc];
    bVar4 = uVar2 == 1;
    if (bVar4) {
      uVar2 = *(uint *)(param_2 + iVar1 + -4);
      iVar3 = iVar3 + -1;
    }
    if (bVar4) {
      *(uint *)(param_2 + iVar1 + -0x10) = uVar2;
    }
  }
  return iVar3;
}


