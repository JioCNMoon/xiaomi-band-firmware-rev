/* kh1J @ 0xc24a3e4 */

/* WARNING: Removing unreachable block (ram,0x0c24abfc) */
/* WARNING: Removing unreachable block (ram,0x0c24a93e) */
/* WARNING: Removing unreachable block (ram,0x0c24a946) */
/* WARNING: Removing unreachable block (ram,0x0c24a94e) */
/* WARNING: Removing unreachable block (ram,0x0c24a956) */
/* WARNING: Removing unreachable block (ram,0x0c24a95a) */
/* WARNING: Removing unreachable block (ram,0x0c24a96e) */
/* WARNING: Removing unreachable block (ram,0x0c24ac04) */
/* WARNING: Removing unreachable block (ram,0x0c24ac0e) */

int kh1J(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x908) = param_2;
  *(undefined4 *)(unaff_r4 + 0x904) = param_1;
  if ((((int)((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1d) < 0) &&
      ((int)((uint)*(byte *)(unaff_r5 + 0x1c2) << 0x1f) < 0)) && (param_3 < 300)) {
    uVar2 = *(uint *)(unaff_r4 + 0x918) & *(uint *)(unaff_r4 + 0x910);
    if ((uVar2 & 4) == 0) {
      if ((uVar2 & 2) == 0) {
        if ((uVar2 & 8) == 0) {
          if ((uVar2 & 0x20) == 0) {
            if ((uVar2 & 1) == 0) {
              if ((uVar2 & 0x80) == 0) {
                *(undefined4 *)(unaff_r4 + 0x918) = 0;
                *(undefined4 *)(unaff_r4 + 0x914) = 0x40000000;
                *(byte *)(unaff_r4 + 0xce0) = *(byte *)(unaff_r4 + 0xce0) | 0x20;
              }
              else {
                *(undefined4 *)(unaff_r4 + 0x918) = 0;
                *(undefined4 *)(unaff_r4 + 0x914) = 0x80;
              }
            }
            else {
              *(undefined4 *)(unaff_r4 + 0x918) = 0;
              *(undefined4 *)(unaff_r4 + 0x914) = 1;
            }
          }
          else {
            *(undefined4 *)(unaff_r4 + 0x918) = 0;
            *(undefined4 *)(unaff_r4 + 0x914) = 0x20;
          }
        }
        else {
          *(undefined4 *)(unaff_r4 + 0x918) = 0;
          *(undefined4 *)(unaff_r4 + 0x914) = 8;
        }
      }
      else {
        *(undefined4 *)(unaff_r4 + 0x918) = 0;
        *(undefined4 *)(unaff_r4 + 0x914) = 2;
      }
    }
    else {
      *(undefined4 *)(unaff_r4 + 0x914) = 4;
      *(undefined4 *)(unaff_r4 + 0x918) = 0;
    }
  }
  if (((*(char *)(unaff_r4 + 0xcde) != '\0') && (*(char *)(unaff_r4 + 0xcde) != '\x05')) &&
     ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0xce2) << 0x1c) &&
      (iVar1 = func_0x0c24a560(), iVar1 != 0)))) {
    return iVar1;
  }
  (*(code *)*puRam0c24ac34)(*(undefined4 *)(unaff_r4 + 0x110));
  pcVar3 = (code *)*puRam0c24ac2c;
  *(undefined4 *)(unaff_r4 + 0x110) = 0;
  iVar1 = (*pcVar3)(*(undefined4 *)(unaff_r4 + 0xc34));
  *(int *)(unaff_r4 + 0x110) = iVar1;
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar1 = *(int *)(unaff_r4 + 0xe0);
  if ((((int)((uint)*(byte *)(unaff_r4 + 0x65d) << 0x1d) < 0) && (399 < iVar1)) &&
     ((*(int *)(unaff_r4 + 0xbf8) == 0 && *(int *)(unaff_r4 + 0xbfc) == 0 ||
      ((*(char *)(unaff_r4 + 0xcde) != '\0' || (iVar1 != 0x1a0)))))) {
    if (iVar1 == 0x191) {
      if (*(int *)(unaff_r4 + 0xccc) == 0) goto code_r0x0c24a988;
    }
    else if ((iVar1 != 0x197) ||
            (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x18) + 0x1c0) << 0x1d)))
    goto code_r0x0c24a988;
    if ((int)((uint)*(byte *)(unaff_r4 + 0xce0) << 0x1a) < 0) {
code_r0x0c24a988:
      func_0x0c23f7a0();
      return 0x16;
    }
  }
  return 0;
}

