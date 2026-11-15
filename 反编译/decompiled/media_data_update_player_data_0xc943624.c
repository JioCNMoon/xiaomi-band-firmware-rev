/* media_data_update_player_data @ 0xc943624 */

int media_data_update_player_data(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  char in_CY;
  
  if (in_CY != '\0') {
    iVar2 = *unaff_r6;
    iVar3 = func_0x0c8b1608(iVar2,(uint)unaff_r6[0x13] >> 0x10,unaff_r6[1],unaff_r6[2],
                            unaff_r6[0x13],unaff_r6[3],unaff_r6[4]);
    if (iVar3 == 0) {
      if (*(char *)(iVar2 + 0x26c) == '\0') {
        uVar4 = 0xc;
        uVar5 = 0;
      }
      else {
        uVar4 = 0xf;
        uVar5 = 3;
      }
      if (*(char *)(iVar2 + 0x26d) == '\0') {
        uVar4 = uVar5;
      }
      func_0x0ca00ef4(*(undefined4 *)(iVar2 + 0x14),uVar4);
      func_0x0c8d11cc(iVar2,*(undefined4 *)(iVar2 + 0xcc));
      func_0x0c8ace40(iVar2,uRam0c943674);
    }
    return iVar3;
  }
  func_0x0c15dc94();
  iVar2 = func_0x0c8da1e8();
  uVar1 = *unaff_r7;
  *unaff_r8 = iVar2;
  if (-1 < (int)((uint)(byte)uVar1 << 0x1f)) {
    return iVar2;
  }
  iVar2 = func_0x0c6888b8(unaff_r7[2],*unaff_r7 & 0xfffffffe);
  return iVar2;
}

