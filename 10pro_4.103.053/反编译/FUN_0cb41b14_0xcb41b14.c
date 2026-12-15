// FUN_0cb41b14 @ 0xcb41b14  (thumb)

void FUN_0cb41b14(int param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint unaff_r5;
  int iVar4;
  
  iVar4 = param_1;
  puVar1 = (undefined *)0xf05160ad;
LAB_0cb41b38:
  while (puVar2 = puVar1, puVar2 != (undefined *)0x5a6b96c8) {
    puVar1 = puVar2;
    if (puVar2 < (undefined *)0x5a6b96c9) {
      if (puVar2 == (undefined *)0x1c6dfade) {
LAB_0cb41c1e:
        puVar1 = (undefined *)0x41cbc3fd;
      }
      else if (puVar2 < (undefined *)0x1c6dfadf) {
        if (puVar2 == (undefined *)0x13b53653) {
LAB_0cb41b78:
          puVar1 = (undefined *)0x45cc99c;
        }
        else {
          if (puVar2 < (undefined *)0x13b53654) goto code_r0x0cb41b4e;
          if (puVar2 == (undefined *)0x1c0260a6) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
            goto LAB_0cb41b78;
          }
        }
      }
      else {
        if (puVar2 == (undefined *)0x4b3411e2) goto LAB_0cb41b62;
        if (puVar2 == (undefined *)0x579d6b42) {
          FUN_0cb41240(param_1,*(int *)(param_1 + 0x20) - unaff_r5,0xb3ecd60a,0x579d6b42,iVar4,
                       param_2,param_3);
          goto LAB_0cb41c1e;
        }
        if (puVar2 == (undefined *)0x41cbc3fd) {
          FUN_0cb41240(param_1,*(int *)(param_1 + 0x20) - unaff_r5,0xb3ecd60a,0x41cbc3fd,iVar4,
                       param_2,param_3);
          puVar1 = (undefined *)0x8d075d03;
        }
      }
    }
    else if (puVar2 == (undefined *)0xb3ecd60a) {
LAB_0cb41b62:
      puVar1 = (undefined *)0xd01b406d;
    }
    else if (puVar2 < (undefined *)0xb3ecd60b) {
      puVar1 = (undefined *)0xd6941558;
      if (puVar2 != (undefined *)0x8d075d03) {
        if (puVar2 < (undefined *)0x8d075d04) {
          if (puVar2 == (undefined *)0x6198730d) {
            puVar1 = (undefined *)0x8854c3da;
            if ((param_2 & 0x1000000) != 0) {
              puVar1 = (undefined *)0x1c0260a6;
            }
          }
          else {
            puVar1 = puVar2;
            if (puVar2 == (undefined *)0x8854c3da) {
              unaff_r5 = FUN_0cb411c8(param_1 + 0x14);
              puVar1 = (undefined *)0x1c6dfade;
              if (*(uint *)(param_1 + 0x20) <= unaff_r5) {
                puVar1 = (undefined *)0xd6941558;
              }
            }
          }
        }
        else {
          puVar1 = puVar2;
          if (puVar2 == (undefined *)0xae2e3fdd) {
            puVar1 = (undefined *)0x13b53653;
          }
        }
      }
    }
    else {
      if (puVar2 == (undefined *)0xd6941558) {
        *(uint *)(param_1 + 0x20) = unaff_r5;
        *(undefined4 *)(param_1 + 0x28) = 0;
        goto LAB_0cb41b78;
      }
      if (puVar2 == (undefined *)0xf05160ad) {
        puVar1 = (undefined *)0xb3ecd60a;
        if (param_1 == 0) {
          puVar1 = (undefined *)0x5a6b96c8;
        }
      }
      else if (puVar2 == (undefined *)0xd01b406d) {
        iVar3 = *(int *)(param_1 + 0x24);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        param_2 = CONCAT13((char)iVar3,(int3)param_2);
        puVar1 = (undefined *)0x6198730d;
      }
    }
  }
  goto LAB_0cb41b5e;
code_r0x0cb41b4e:
  if (puVar2 == (undefined *)0x45cc99c) {
    return;
  }
  if (puVar2 == &UNK_0ca7f4e9) {
LAB_0cb41b5e:
    puVar1 = (undefined *)0xae2e3fdd;
  }
  goto LAB_0cb41b38;
}


