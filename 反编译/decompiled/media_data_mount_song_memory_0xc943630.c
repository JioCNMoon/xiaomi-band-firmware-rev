/* media_data_mount_song_memory @ 0xc943630 */

int media_data_mount_song_memory(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c8b1608();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x26c) == '\0') {
      uVar2 = 0xc;
      uVar3 = 0;
    }
    else {
      uVar2 = 0xf;
      uVar3 = 3;
    }
    if (*(char *)(param_1 + 0x26d) == '\0') {
      uVar2 = uVar3;
    }
    func_0x0ca00ef4(*(undefined4 *)(param_1 + 0x14),uVar2);
    func_0x0c8d11cc(param_1,*(undefined4 *)(param_1 + 0xcc));
    func_0x0c8ace40(param_1,uRam0c943674);
  }
  return iVar1;
}

