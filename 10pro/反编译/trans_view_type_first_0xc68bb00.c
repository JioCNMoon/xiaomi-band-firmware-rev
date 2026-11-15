// trans_view_type_first @ 0xc68bb00  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c68998c) */
/* WARNING: Removing unreachable block (ram,0x0c689994) */
/* WARNING: Removing unreachable block (ram,0x0c689b2a) */
/* WARNING: Removing unreachable block (ram,0x0c689b32) */
/* WARNING: Removing unreachable block (ram,0x0c689ada) */
/* WARNING: Removing unreachable block (ram,0x0c689aea) */
/* WARNING: Removing unreachable block (ram,0x0c689b0c) */
/* WARNING: Removing unreachable block (ram,0x0c689b0e) */
/* WARNING: Removing unreachable block (ram,0x0c689b10) */
/* WARNING: Removing unreachable block (ram,0x0c689ae4) */
/* WARNING: Removing unreachable block (ram,0x0c689b12) */
/* WARNING: Removing unreachable block (ram,0x0c6899a6) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c689a02) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1e) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

byte * trans_view_type_first(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  
  pbVar2 = (byte *)func_0x0c68b844(param_1,0);
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if ((param_2 != 0) && (-1 < *(int *)(param_1 + 8) << 0x1f)) {
    do {
      uVar5 = (uint)*pbVar2;
      if (uVar5 != 0x4e) {
        if (uVar5 < 0x4f) {
          if (4 < uVar5 - 0x1c) {
            if (uVar5 != 2) {
              return pbVar2;
            }
            pbVar6 = *(byte **)(pbVar2 + 0x10);
            do {
              if (pbVar6 == (byte *)0x0) {
                return (byte *)0x0;
              }
              uVar5 = (uint)*pbVar6;
              if (uVar5 != 0x4e) {
                if (uVar5 < 0x4f) {
                  if (4 < uVar5 - 0x1c) {
                    return pbVar2;
                  }
                }
                else if (1 < uVar5 - 0x50) {
                  return pbVar2;
                }
              }
              pbVar6 = *(byte **)(pbVar6 + 0xc);
              *(byte **)(pbVar2 + 0x10) = pbVar6;
            } while( true );
          }
        }
        else if (1 < uVar5 - 0x50) {
          return pbVar2;
        }
      }
      pbVar2 = *(byte **)(pbVar2 + 0xc);
    } while( true );
  }
  if (**(char **)(param_1 + 0xc) == '\0') {
    return pbVar2;
  }
  pbVar6 = pbVar2;
  if (**(char **)(param_1 + 0xc) == 'E') {
    return pbVar2;
  }
  do {
    while( true ) {
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 4) {
        pbVar6 = *(byte **)(pbVar6 + 0xc);
        goto joined_r0x0c68bbd0;
      }
      if (4 < uVar5) break;
      if ((uVar5 != 2) ||
         (pbVar1 = pbVar6 + 0x10, pbVar6 = *(byte **)pbVar1, *(byte **)pbVar1 == (byte *)0x0))
      goto LAB_0c68bb7e;
    }
    if (uVar5 != 0x4e) {
      if (uVar5 < 0x4f) {
        if (4 < uVar5 - 0x1c) break;
      }
      else if (1 < uVar5 - 0x50) break;
    }
    pbVar1 = pbVar6 + 0xc;
    pbVar6 = *(byte **)pbVar1;
  } while (*(byte **)pbVar1 != (byte *)0x0);
LAB_0c68bb7e:
  iVar4 = 0;
LAB_0c68bb80:
  pcVar3 = (char *)func_0x0c68ab54(param_1,iVar4);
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
     (iVar4 = *(int *)(param_1 + 0x14), iVar4 < *(int *)(param_1 + 0x18))) {
    iVar7 = *(int *)(param_1 + 0x10);
    pbVar6 = (byte *)(iVar7 + iVar4 * 0x14);
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    pbVar6[10] = 0;
    pbVar6[0xb] = 0;
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(undefined1 *)(iVar7 + iVar4 * 0x14) = 3;
    *(byte **)(pbVar6 + 0xc) = pbVar2;
    *(char **)(pbVar6 + 0x10) = pcVar3;
    return pbVar6;
  }
  return (byte *)0x0;
joined_r0x0c68bbd0:
  if (pbVar6 == (byte *)0x0) goto LAB_0c68bbea;
  uVar5 = (uint)*pbVar6;
  if (8 < uVar5) {
    iVar4 = uVar5 - 0x35;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    goto LAB_0c68bb80;
  }
  if (6 < uVar5) goto LAB_0c68bb7e;
  if (1 < uVar5 - 1) goto LAB_0c68bbea;
  pbVar6 = *(byte **)(pbVar6 + 0x10);
  goto joined_r0x0c68bbd0;
LAB_0c68bbea:
  iVar4 = 1;
  goto LAB_0c68bb80;
}


