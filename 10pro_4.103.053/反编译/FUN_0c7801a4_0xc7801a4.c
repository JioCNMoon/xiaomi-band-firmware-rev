// FUN_0c7801a4 @ 0xc7801a4  (thumb)

void FUN_0c7801a4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  uVar6 = param_2;
  do {
    iVar1 = FUN_0c77fd8c(iVar7);
    if (iVar1 != 0) {
      if (param_2 != 0) {
        iVar5 = 0;
        do {
          iVar2 = iVar5 * 4;
          iVar5 = iVar5 + 5;
          if (*(int *)(param_1 + 8 + iVar2) == *(int *)(iVar1 + 8)) goto joined_r0x0c7801e4;
        } while (iVar5 != param_2 * 5);
      }
      if (uVar6 < 0xa3) {
        *(char *)(param_1 + uVar6 * 0x14) = (char)iVar7;
        iVar5 = param_1 + uVar6 * 0x14;
        *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar1 + 0xd);
        *(undefined1 *)(iVar5 + 2) = 0xff;
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(iVar5 + 0xc) = 0;
        *(ushort *)(iVar5 + 0x10) = *(ushort *)(iVar5 + 0x10) & 0xc000 | 2;
        iVar1 = FUN_0c77ff24(*(undefined4 *)(iVar1 + 8));
        if (iVar1 == 0) {
          if (uVar6 != 0) {
            iVar1 = param_1;
            bVar3 = 0;
            do {
              while (-1 < (int)((uint)*(byte *)(iVar1 + 0x11) << 0x1f)) {
LAB_0c780242:
                iVar1 = iVar1 + 0x14;
                if (iVar1 == iVar5) goto LAB_0c78026a;
              }
              iVar2 = FUN_0c77ff24(*(undefined4 *)(iVar1 + 8));
              bVar4 = bVar3 + 1;
              if (iVar2 != 0) goto LAB_0c780242;
              iVar1 = iVar1 + 0x14;
              bVar3 = bVar4;
            } while (iVar1 != iVar5);
LAB_0c78026a:
            if (0x18 < bVar3) goto LAB_0c78022a;
          }
          *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) | 1;
        }
LAB_0c78022a:
        uVar6 = uVar6 + 1;
      }
    }
joined_r0x0c7801e4:
    iVar7 = iVar7 + 1;
    if (iVar7 == 0xa3) {
      return;
    }
  } while( true );
}


