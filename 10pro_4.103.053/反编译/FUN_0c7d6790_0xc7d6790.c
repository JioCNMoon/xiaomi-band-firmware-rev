// FUN_0c7d6790 @ 0xc7d6790  (thumb)

void FUN_0c7d6790(char *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined *unaff_r10;
  undefined *puVar3;
  int in_r12;
  int iVar4;
  undefined4 *in_lr;
  
code_r0x0c7d6790:
  do {
    param_3 = param_3 + 1;
    if ((int)unaff_r4 <= param_3) {
LAB_0c7d6796:
      *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = &UNK_0c7d8fe1;
      *param_1 = (char)in_r12 + '\x01';
      return;
    }
    while( true ) {
      in_lr = in_lr + 1;
      pcVar2 = (char *)*in_lr;
      if ((pcVar2 == (char *)0x0) || (pcVar2[1] == '\0')) break;
      uVar1 = (uint)*(ushort *)(pcVar2 + 2);
      if ((*(ushort *)(pcVar2 + 2) & 0x200) == 0) {
        if (*pcVar2 == '\x01') {
          puVar3 = &UNK_0c7db46d;
        }
        else {
          puVar3 = unaff_r10;
          if (*pcVar2 == '\0') break;
        }
      }
      else {
        if (0x217 < uVar1) break;
        if (unaff_r6 < uVar1) {
          switch(uVar1) {
          case 0x20f:
          case 0x210:
          case 0x211:
FUN_0c7d6834:
            puVar3 = &UNK_0c7d79d9;
            break;
          case 0x212:
            puVar3 = &UNK_0c7dcab1;
            break;
          default:
            goto code_r0x0c7d6790;
          case 0x214:
            puVar3 = &UNK_0c7d84fd;
            break;
          case 0x215:
            puVar3 = &UNK_0c7d888d;
            break;
          case 0x216:
            goto FUN_0c7d6850;
          case 0x217:
            puVar3 = &UNK_0c7ddd41;
          }
        }
        else if (uVar1 < 0x204) {
          if (uVar1 == 0x202) goto FUN_0c7d6850;
          if (uVar1 != 0x203) break;
          puVar3 = &UNK_0c7da209;
        }
        else {
          uVar1 = 1 << (uVar1 - 0x204 & 0xff);
          if ((uVar1 & 0x20d) == 0) {
            if ((uVar1 & 0x4a2) == 0) {
              if ((uVar1 & 0x150) != 0) goto FUN_0c7d6834;
              break;
            }
            puVar3 = &UNK_0c7d8001;
          }
          else {
FUN_0c7d6850:
            puVar3 = &UNK_0c7d73b9;
          }
        }
      }
      *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = puVar3;
      param_1[in_r12 * 0x20 + 0xc] = *pcVar2;
      *(char **)(param_1 + in_r12 * 0x20 + 0x10) = pcVar2 + 2;
      param_1[in_r12 * 0x20 + 0xd] = pcVar2[1];
      iVar4 = in_r12;
      if (*pcVar2 == '\x01') {
        iVar4 = in_r12 + 1;
        *(undefined4 *)(param_1 + iVar4 * 0x20 + 0x14) = unaff_r9;
      }
      in_r12 = iVar4 + 1;
      if ((pcVar2[1] == '\0') || (*(ushort *)(pcVar2 + 2) != unaff_r8)) {
        unaff_r4 = (uint)*(byte *)(unaff_r5 + 1);
        param_3 = param_3 + 1;
        if ((int)unaff_r4 <= param_3) goto LAB_0c7d6796;
      }
      else {
        *(undefined **)(param_1 + in_r12 * 0x20 + 0x14) = &UNK_0c7da295;
        unaff_r4 = (uint)*(byte *)(unaff_r5 + 1);
        param_3 = param_3 + 1;
        in_r12 = iVar4 + 2;
        if ((int)unaff_r4 <= param_3) goto LAB_0c7d6796;
      }
    }
  } while( true );
}


