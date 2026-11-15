// bt_mgr_disable_ble @ 0xc209c00  (thumb)

int bt_mgr_disable_ble(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_78;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_4c [12];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  func_0x0c03b094(0,&uStack_b8);
  uVar1 = param_1 * 0x15180;
  iVar2 = 0;
  uVar5 = uVar1 + uStack_b8;
  iVar4 = iStack_b4 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uStack_b8);
  uStack_78 = uVar5;
  iStack_74 = iVar4;
  func_0x0c0712d4(&uStack_78,auStack_4c);
  iVar3 = iRam200a1ea0;
  do {
    if (iVar3 == 0) {
      return iVar2;
    }
    uStack_c0 = *(undefined4 *)(iVar3 + 0xc);
    uStack_bc = 0;
    func_0x0c0712d4(&uStack_c0,&uStack_78);
    uStack_c0 = *(undefined4 *)(iVar3 + 0x10);
    uStack_bc = 0;
    func_0x0c0712d4(&uStack_c0,&iStack_a4);
    if (((((iStack_6c == iStack_40) && (iStack_68 == iStack_3c)) && (iStack_64 == iStack_38)) ||
        (-iVar4 < (int)(uint)(*(uint *)(iVar3 + 0xc) < uVar5))) &&
       ((((iStack_40 == iStack_98 && (iStack_94 == iStack_3c)) && (iStack_90 == iStack_38)) ||
        (iVar4 < (int)(uint)(uVar5 < *(uint *)(iVar3 + 0x10)))))) {
      if (*(char *)(iVar3 + 0x14) == '\0') {
        if ((((iStack_40 != iStack_98) || (iStack_94 != iStack_3c)) || (iStack_90 != iStack_38)) ||
           ((iStack_9c != 0 || iStack_a0 != 0) || iStack_a4 != 0)) goto LAB_0c209d00;
      }
      else if (((iStack_40 != iStack_98) || (iStack_94 != iStack_3c)) || (iStack_90 != iStack_38)) {
LAB_0c209d00:
        iVar2 = (int)(short)((short)iVar2 + 1);
      }
    }
    else if (((iStack_40 == iStack_98) && (iStack_94 == iStack_3c)) &&
            ((iStack_90 == iStack_38 &&
             (((int)(uint)(uVar5 < *(uint *)(iVar3 + 0x10)) <= iVar4 &&
              (*(char *)(iVar3 + 0x14) == '\0')))))) goto LAB_0c209d00;
    iVar3 = *(int *)(iVar3 + iRam200a1e98);
  } while( true );
}


