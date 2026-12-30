// FUN_0c08f93a @ 0xc08f93a  (thumb)

undefined4 FUN_0c08f93a(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint uVar8;
  int unaff_r7;
  int iVar9;
  
  uVar3 = func_0x0c434888(unaff_r4[0x86]);
  FUN_0c4523f8();
  FUN_0c08a380();
  iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
  if (iVar4 == 0x200) {
    uVar8 = uVar3 >> 9;
    if ((uVar3 & 0x1ff) != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar9 = unaff_r4[0x86];
    for (; 1 < (int)uVar8; uVar8 = uVar8 - 1) {
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar9,0x200);
      if (iVar4 != 0x200) goto LAB_0c08f964;
      iVar9 = iVar9 + 0x200;
    }
    func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
    uVar6 = func_0x0c434888(iVar9);
    func_0x0c4349f0(unaff_r7 + 0x170,iVar9,uVar6);
    iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
    if (iVar4 == 0x200) {
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      FUN_0c4523f8();
      if ((unaff_r4[4] << 0x1f < 0) && (unaff_r4[0x85] != 0)) {
        *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
        uVar6 = FUN_0c08e9c8();
        *(undefined1 *)(unaff_r4 + 0x2c) = 0x4c;
        uVar3 = func_0x0c434888(unaff_r4[0x85]);
        FUN_0c4523f8();
        FUN_0c08a380();
        iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
        if (iVar4 != 0x200) goto LAB_0c08f964;
        uVar8 = uVar3 >> 9;
        if ((uVar3 & 0x1ff) != 0) {
          uVar8 = uVar8 + 1;
        }
        iVar9 = unaff_r4[0x85];
        for (; 1 < (int)uVar8; uVar8 = uVar8 - 1) {
          iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar9,0x200);
          if (iVar4 != 0x200) goto LAB_0c08f964;
          iVar9 = iVar9 + 0x200;
        }
        func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
        uVar7 = func_0x0c434888(iVar9);
        func_0x0c4349f0(unaff_r7 + 0x170,iVar9,uVar7);
        iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
        if (iVar4 != 0x200) goto LAB_0c08f964;
        *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
        FUN_0c4523f8(uVar6);
      }
      FUN_0c08a380();
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar4 == 0x200) {
        cVar1 = (char)unaff_r4[0x2c];
        if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
          uVar3 = FUN_0c08e9c8();
          if ((uVar3 & 0xf000) != 0x8000) {
            return unaff_r5;
          }
          if ((char)unaff_r4[0x2c] == '1') {
            return unaff_r5;
          }
        }
        iVar4 = clearExcept();
        if (iVar4 == -1) {
          return 0xffffffff;
        }
        iVar9 = FUN_0c08e9c8();
        do {
          if (iVar9 < 0x201) {
            if (0 < iVar9) {
              iVar2 = FUN_0c2ff458(iVar4,unaff_r7 + 0x170,iVar9);
              if (iVar2 == -1) {
LAB_0c08faf0:
                unaff_r5 = 0xffffffff;
              }
              else {
                func_0x0c4349c0(unaff_r7 + 0x170 + iVar9,0,0x200 - iVar9);
                iVar9 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
                unaff_r5 = 0xffffffff;
                if (iVar9 != -1) {
                  unaff_r5 = 0;
                }
              }
            }
            FUN_0c2fdba4(iVar4);
            return unaff_r5;
          }
          iVar2 = FUN_0c2ff458(iVar4,unaff_r7 + 0x170,0x200);
          if (iVar2 != 0x200) {
            if (iVar2 != -1) {
              puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar5 = 0x16;
            }
            goto LAB_0c08faf0;
          }
          iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170);
          if (iVar2 == -1) goto LAB_0c08faf0;
          iVar9 = iVar9 + -0x200;
        } while( true );
      }
    }
  }
LAB_0c08f964:
  if (iVar4 != -1) {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar5 = 0x16;
  }
  return 0xffffffff;
}


