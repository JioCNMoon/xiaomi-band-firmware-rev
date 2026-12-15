// FUN_0c7d688e @ 0xc7d688e  (thumb)

void FUN_0c7d688e(char *param_1,undefined4 param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined *unaff_r10;
  undefined *puVar3;
  int iVar4;
  int in_r12;
  undefined4 *in_lr;
  
code_r0x0c7d688e:
  puVar3 = &UNK_0c7ddd41;
LAB_0c7d67ba:
  *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = puVar3;
  param_1[in_r12 * 0x20 + 0xc] = *param_4;
  *(char **)(param_1 + in_r12 * 0x20 + 0x10) = param_4 + 2;
  param_1[in_r12 * 0x20 + 0xd] = param_4[1];
  iVar4 = in_r12;
  if (*param_4 == '\x01') {
    iVar4 = in_r12 + 1;
    *(undefined4 *)(param_1 + iVar4 * 0x20 + 0x14) = unaff_r9;
  }
  in_r12 = iVar4 + 1;
  if ((param_4[1] == '\0') || (*(ushort *)(param_4 + 2) != unaff_r8)) {
    uVar2 = (uint)*(byte *)(unaff_r5 + 1);
    param_3 = param_3 + 1;
    if (param_3 < (int)uVar2) goto LAB_0c7d6744;
  }
  else {
    *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = &UNK_0c7da295;
    uVar2 = (uint)*(byte *)(unaff_r5 + 1);
    param_3 = param_3 + 1;
    in_r12 = iVar4 + 2;
    if (param_3 < (int)uVar2) {
LAB_0c7d6744:
      do {
        in_lr = in_lr + 1;
        param_4 = (char *)*in_lr;
        if ((param_4 != (char *)0x0) && (param_4[1] != '\0')) {
          uVar1 = (uint)*(ushort *)(param_4 + 2);
          if ((*(ushort *)(param_4 + 2) & 0x200) == 0) {
            if (*param_4 == '\x01') {
              puVar3 = &UNK_0c7db46d;
              goto LAB_0c7d67ba;
            }
            puVar3 = unaff_r10;
            if (*param_4 != '\0') goto LAB_0c7d67ba;
          }
          else if (uVar1 < 0x218) {
            if (unaff_r6 < uVar1) {
              switch(uVar1) {
              case 0x20f:
              case 0x210:
              case 0x211:
                goto FUN_0c7d6834;
              case 0x212:
                puVar3 = &UNK_0c7dcab1;
                goto LAB_0c7d67ba;
              case 0x214:
                puVar3 = &UNK_0c7d84fd;
                goto LAB_0c7d67ba;
              case 0x215:
                puVar3 = &UNK_0c7d888d;
                goto LAB_0c7d67ba;
              case 0x216:
                goto FUN_0c7d6850;
              case 0x217:
                goto code_r0x0c7d688e;
              }
            }
            else if (uVar1 < 0x204) {
              if (uVar1 == 0x202) goto FUN_0c7d6850;
              if (uVar1 == 0x203) {
                puVar3 = &UNK_0c7da209;
                goto LAB_0c7d67ba;
              }
            }
            else {
              uVar1 = 1 << (uVar1 - 0x204 & 0xff);
              if ((uVar1 & 0x20d) != 0) {
FUN_0c7d6850:
                puVar3 = &UNK_0c7d73b9;
                goto LAB_0c7d67ba;
              }
              if ((uVar1 & 0x4a2) != 0) {
                puVar3 = &UNK_0c7d8001;
                goto LAB_0c7d67ba;
              }
              if ((uVar1 & 0x150) != 0) goto FUN_0c7d6834;
            }
          }
        }
        param_3 = param_3 + 1;
        if ((int)uVar2 <= param_3) break;
      } while( true );
    }
  }
  *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = &UNK_0c7d8fe1;
  *param_1 = (char)in_r12 + '\x01';
  return;
FUN_0c7d6834:
  puVar3 = &UNK_0c7d79d9;
  goto LAB_0c7d67ba;
}


