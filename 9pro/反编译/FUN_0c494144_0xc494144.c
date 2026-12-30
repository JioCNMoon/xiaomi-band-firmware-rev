// FUN_0c494144 @ 0xc494144  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c491a72) */
/* WARNING: Removing unreachable block (ram,0x0c491a84) */
/* WARNING: Removing unreachable block (ram,0x0c491aaa) */
/* WARNING: Removing unreachable block (ram,0x0c491ab0) */
/* WARNING: Removing unreachable block (ram,0x0c491a2a) */
/* WARNING: Removing unreachable block (ram,0x0c491a36) */
/* WARNING: Removing unreachable block (ram,0x0c491a3e) */
/* WARNING: Removing unreachable block (ram,0x0c491aa4) */
/* WARNING: Removing unreachable block (ram,0x0c491aa8) */
/* WARNING: Removing unreachable block (ram,0x0c4919e8) */
/* WARNING: Removing unreachable block (ram,0x0c491a96) */
/* WARNING: Removing unreachable block (ram,0x0c491a9c) */
/* WARNING: Removing unreachable block (ram,0x0c491a68) */
/* WARNING: Removing unreachable block (ram,0x0c4919fa) */

byte * FUN_0c494144(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  pbVar2 = (byte *)FUN_0c493eb0();
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if ((param_2 != 0) && (-1 < *(int *)(param_1 + 8) << 0x1f)) {
    do {
      uVar4 = (uint)*pbVar2;
      if (uVar4 != 0x4e) {
        if (uVar4 < 0x4f) {
          if (4 < uVar4 - 0x1c) {
            if (uVar4 != 2) {
              return pbVar2;
            }
            pbVar5 = *(byte **)(pbVar2 + 0x10);
            do {
              if (pbVar5 == (byte *)0x0) {
                return (byte *)0x0;
              }
              uVar4 = (uint)*pbVar5;
              if (uVar4 != 0x4e) {
                if (uVar4 < 0x4f) {
                  if (4 < uVar4 - 0x1c) {
                    return pbVar2;
                  }
                }
                else if (1 < uVar4 - 0x50) {
                  return pbVar2;
                }
              }
              pbVar5 = *(byte **)(pbVar5 + 0xc);
              *(byte **)(pbVar2 + 0x10) = pbVar5;
            } while( true );
          }
        }
        else if (1 < uVar4 - 0x50) {
          return pbVar2;
        }
      }
      pbVar2 = *(byte **)(pbVar2 + 0xc);
    } while( true );
  }
  if (**(char **)(param_1 + 0xc) == '\0') {
    return pbVar2;
  }
  pbVar5 = pbVar2;
  if (**(char **)(param_1 + 0xc) == 'E') {
    return pbVar2;
  }
  do {
    while( true ) {
      uVar4 = (uint)*pbVar5;
      if (uVar4 == 4) {
        pbVar5 = *(byte **)(pbVar5 + 0xc);
        goto joined_r0x0c494212;
      }
      if (uVar4 < 5) break;
      if (uVar4 != 0x4e) {
        if (uVar4 < 0x4f) {
          if (4 < uVar4 - 0x1c) goto LAB_0c4941d6;
        }
        else if (1 < uVar4 - 0x50) goto LAB_0c4941d6;
      }
      pbVar1 = pbVar5 + 0xc;
      pbVar5 = *(byte **)pbVar1;
      if (*(byte **)pbVar1 == (byte *)0x0) {
        iVar6 = 0;
        goto LAB_0c4941d8;
      }
    }
    if (uVar4 != 2) goto LAB_0c4941d6;
    pbVar1 = pbVar5 + 0x10;
    pbVar5 = *(byte **)pbVar1;
  } while (*(byte **)pbVar1 != (byte *)0x0);
  iVar6 = 0;
LAB_0c4941d8:
  pcVar3 = (char *)FUN_0c492b88(param_1,iVar6);
  if (pcVar3 == (char *)0x0) {
    return (byte *)0x0;
  }
  if (((param_2 == 0) && (*pbVar2 == 2)) && (*pcVar3 == ')')) {
    pcVar3[0xc] = '\0';
    pcVar3[0xd] = '\0';
    pcVar3[0xe] = '\0';
    pcVar3[0xf] = '\0';
  }
  if (((pbVar2 != (byte *)0x0) && (pcVar3 != (char *)0x0)) &&
     (iVar6 = *(int *)(param_1 + 0x14), iVar6 < *(int *)(param_1 + 0x18))) {
    iVar7 = *(int *)(param_1 + 0x10);
    pbVar5 = (byte *)(iVar7 + iVar6 * 0x14);
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(undefined1 *)(iVar7 + iVar6 * 0x14) = 3;
    *(byte **)(pbVar5 + 0xc) = pbVar2;
    *(char **)(pbVar5 + 0x10) = pcVar3;
    return pbVar5;
  }
  return (byte *)0x0;
joined_r0x0c494212:
  if (pbVar5 == (byte *)0x0) goto LAB_0c49422c;
  uVar4 = (uint)*pbVar5;
  if (8 < uVar4) {
    iVar6 = uVar4 - 0x35;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    goto LAB_0c4941d8;
  }
  if (6 < uVar4) goto LAB_0c4941d6;
  if (1 < uVar4 - 1) goto LAB_0c49422c;
  pbVar5 = *(byte **)(pbVar5 + 0x10);
  goto joined_r0x0c494212;
LAB_0c49422c:
  iVar6 = 1;
  goto LAB_0c4941d8;
LAB_0c4941d6:
  iVar6 = 0;
  goto LAB_0c4941d8;
}


