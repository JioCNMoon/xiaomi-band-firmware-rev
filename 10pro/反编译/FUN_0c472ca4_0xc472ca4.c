// FUN_0c472ca4 @ 0xc472ca4  (thumb)

void FUN_0c472ca4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_0c130d20(6,0x2cba098c,0x2cba0f00,0x2cd225c0);
  pcVar6 = *(char **)(param_1 + 0x18);
  uVar5 = (uint)(byte)pcVar6[1];
  FUN_0c130d20(6,0x2cba09bc,0x2cba0f00,0x2cd225c0,*pcVar6,uVar5);
  if (*pcVar6 == '\a') {
    if (pcVar6[1] != '\x01') goto LAB_0c472d5e;
    FUN_0c130d20(3,0x2cba0a20,0x2cba0f00,0x2cd225c0,*(undefined2 *)(pcVar6 + 8),uVar5);
    if (*(short *)(pcVar6 + 8) == 4) {
      if (*(short *)(pcVar6 + 0xc) == 0) {
        return;
      }
      iVar2 = 0;
      do {
        iVar1 = FUN_0c3fe560();
        iVar3 = *(int *)(pcVar6 + 0x10);
        iVar4 = iVar2 * 0x10;
        if (iVar1 == 1) {
          iVar1 = *(int *)(iVar3 + iVar4 + 4);
          if ((iVar1 != 0) && (*(int *)(iVar3 + iVar4) == 0)) {
            iVar1 = FUN_0c130c48(iVar1,0x2cba0f00,5);
            goto joined_r0x0c472d08;
          }
        }
        else {
          iVar1 = *(int *)(iVar3 + iVar4);
joined_r0x0c472d08:
          if (iVar1 == 0) goto LAB_0c472d3a;
        }
        iVar2 = iVar2 + 1;
        if ((int)(uint)*(ushort *)(pcVar6 + 0xc) <= iVar2) {
          return;
        }
      } while( true );
    }
    if (*(short *)(pcVar6 + 8) != 2) {
      return;
    }
    iVar2 = FUN_0c3fe560();
    if (iVar2 != 1) {
      if (*(int *)(pcVar6 + 0xc) != 0) {
        return;
      }
      goto LAB_0c472d3a;
    }
  }
  else {
    FUN_0c124180(0x2cba09e4,0xac,0);
LAB_0c472d5e:
    FUN_0c124180(0x2cba09e4,0xad,0);
  }
  if (((*(int *)(pcVar6 + 0x10) == 0) || (*(int *)(pcVar6 + 0xc) != 0)) ||
     (iVar2 = FUN_0c130c48(*(int *)(pcVar6 + 0x10),0x2cba0f00,5), iVar2 != 0)) {
    return;
  }
LAB_0c472d3a:
  FUN_0c474a98();
  return;
}


