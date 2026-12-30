// FUN_0c37ba30 @ 0xc37ba30  (thumb)

void FUN_0c37ba30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  FUN_0c130d20(6,0x2cb73b80,0x2cb73764,*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
  iVar10 = 0;
  iVar5 = 0;
  do {
    iVar7 = 0;
    uVar9 = 0x20;
    iVar8 = 0;
    do {
      uVar3 = iVar8 << 5;
LAB_0c37ba88:
      do {
        uVar4 = uVar3;
        if (uVar4 < 0x65) {
          uVar3 = *(uint *)(param_2 + (iVar5 * 4 + iVar8 + 8) * 4 + 4);
          if ((1 << (uVar4 + iVar7 & 0xff) & uVar3) != 0) {
            cVar1 = *(char *)(param_1 + 0xd);
            if ((uVar4 & 0xff) - 1 < 100) {
              iVar6 = *(int *)(param_2 + 0xc) + iVar10;
              iVar2 = FUN_0c3725c0(param_1,uVar3,iVar6,0);
              if (iVar2 == 0) {
                FUN_0c130d20(4,0x2cb73b50,0x2cb73764,iVar6,uVar4);
              }
              else {
                FUN_0c130d20(7,0x2cb73b68,0x2cb73764,uVar4,iVar6);
                FUN_0c37b8b8(param_1,iVar6,uVar4 & 0xff,cVar1 == '\x02');
                iVar2 = EVENT_BLE_PAIR_REQ(param_1);
                if (iVar2 != 0) {
                  if ((-1 < *(int *)(param_1 + 0x10)) && (cVar1 == '\x02')) {
                    FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0x78,uRam2cdc30a4);
                    FUN_0c130d20(7,0x2cb7389c,0x2cb73764,*(undefined1 *)(param_1 + 0x7c),
                                 *(undefined4 *)(param_1 + 0x78));
                    uVar3 = uVar4 + 1;
                    if (uVar4 + 1 == uVar9) break;
                    goto LAB_0c37ba88;
                  }
                }
              }
            }
          }
        }
        uVar3 = uVar4 + 1;
      } while (uVar4 + 1 != uVar9);
      uVar9 = uVar4 + 0x21;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -0x20;
    } while (iVar8 != 4);
    iVar5 = iVar5 + 1;
    iVar10 = iVar10 + 0x3c;
    if (iVar5 == 10) {
      return;
    }
  } while( true );
}


