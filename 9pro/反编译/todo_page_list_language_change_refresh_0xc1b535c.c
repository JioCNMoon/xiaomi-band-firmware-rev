// todo_page_list_language_change_refresh @ 0xc1b535c  (thumb)

void todo_page_list_language_change_refresh
               (int param_1,int param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 auStack_28 [2];
  undefined1 uStack_1e;
  uint uStack_1c;
  
  if (param_2 == 0x2c6784a8) {
    uVar2 = *(ushort *)(param_4 + 0x1c);
    uVar8 = (uint)uVar2;
    func_0x0c06b0e8(7,0x2c67b925,0x2c67ae66,uVar8);
    if (*(char *)(param_1 + 0x16) == '\0') {
      *(ushort *)(param_1 + 0x28) = uVar2;
      *(ushort *)(param_1 + 0x2a) = uVar2;
      *(undefined1 *)(param_1 + 0x16) = 1;
      return;
    }
    if (*(ushort *)(param_1 + 0x2a) == uVar8) {
      return;
    }
    auStack_28[0] = func_0x0c18b546();
    uStack_1e = 2;
    uStack_1c = uVar8;
    uVar8 = func_0x0c40f3d8(uRam200bf284,auStack_28);
    if (uVar8 <= uRam200bedf4) {
      return;
    }
    uRam200bedf4 = (ushort)uVar8;
    uVar6 = (uint)*(ushort *)(param_1 + 0x2a);
    uVar5 = 0x2c67b944;
    uVar7 = (uint)*(ushort *)(param_1 + 0x28);
  }
  else {
    if (param_2 != 0x2c6763d8) {
      if (param_2 != 0x2c6784b0) {
        if (param_2 == 0x2c6418a8) {
          if (param_4[8] == '\0') goto LAB_0c1b5492;
          iVar3 = FUN_0c1b0cc4();
          if (iVar3 != 0) {
            return;
          }
        }
        else {
          if (param_2 == 0x2c673044) {
            if (param_4[8] != '\x02') {
              return;
            }
            iVar3 = 0;
            func_0x0c06b0e8(6,0x2c67b9e8,0x2c67ae66);
            *(undefined1 *)(param_1 + 0x15) = 0;
            *(undefined2 *)(param_1 + 0x16) = 0;
          }
          else {
            if (param_2 != 0x2c67305c) {
              if (param_2 != 0x2c673014) {
                return;
              }
              if (*param_4 != '\x03') {
                if (*param_4 != '\x04') {
                  return;
                }
                *(undefined1 *)(param_1 + 0x15) = 0;
                *(undefined2 *)(param_1 + 0x16) = 0;
                goto LAB_0c1b54a4;
              }
LAB_0c1b5492:
              FUN_0c1b0c88(param_1);
              return;
            }
            if (param_4[0xd] != '\x02') {
              return;
            }
            iVar3 = FUN_0c1b0cc4();
            if (iVar3 != 0) {
              func_0x0c06b0e8(6,0x2c67b9f7,0x2c67ae66);
              goto LAB_0c1b5492;
            }
          }
          uVar5 = func_0x0c181344();
          func_0x0c182bb4(uVar5,9,iVar3);
          uVar5 = func_0x0c181344();
          uVar4 = func_0x0c06b470(iVar3);
          func_0x0c182bb4(uVar5,8,uVar4);
          if (cRam200be700 == '\x01') {
            return;
          }
        }
LAB_0c1b54a4:
        FUN_0c1b0bdc(param_1);
        return;
      }
      bVar1 = param_4[8];
      if (*(char *)(param_1 + 0x17) == '\0') {
        *(undefined2 *)(param_1 + 0x2c) = 0;
        *(undefined1 *)(param_1 + 0x17) = 1;
      }
      uVar6 = bVar1 - 3;
      uVar8 = uVar6;
      if (uVar6 < 2) {
        uVar8 = *(ushort *)(param_1 + 0x2c) + 1;
      }
      if (uVar6 < 2) {
        *(short *)(param_1 + 0x2c) = (short)uVar8;
      }
      auStack_28[0] = func_0x0c18b546();
      uStack_1e = 4;
      uStack_1c = (uint)bVar1;
      uVar8 = func_0x0c40f3d8(uRam200bf284,auStack_28);
      if (uVar8 <= uRam200bedf4) {
        return;
      }
      uRam200bedf4 = (ushort)uVar8;
      func_0x0c06b0e8(6,0x2c67b9be,0x2c67ae66,uVar8,*(undefined2 *)(param_1 + 0x2c));
      goto LAB_0c1b53b6;
    }
    uVar8 = *(uint *)(param_4 + 8);
    func_0x0c06b0e8(7,0x2c67b969,0x2c67ae66,uVar8);
    if (*(char *)(param_1 + 0x15) == '\0') {
      uVar9 = func_0x0c06b470();
      *(undefined8 *)(param_1 + 0x20) = uVar9;
      *(undefined1 *)(param_1 + 0x15) = 1;
      *(uint *)(param_1 + 0x18) = uVar8;
      *(uint *)(param_1 + 0x1c) = uVar8;
      func_0x0c06b0e8(6,0x2c67b9a6,0x2c67ae66,uVar8);
      return;
    }
    if (uVar8 == *(uint *)(param_1 + 0x1c)) {
      return;
    }
    auStack_28[0] = func_0x0c18b546();
    uStack_1e = 1;
    uStack_1c = uVar8;
    uVar8 = func_0x0c40f3d8(uRam200bf284,auStack_28);
    if (uVar8 <= uRam200bedf4) {
      return;
    }
    uRam200bedf4 = (ushort)uVar8;
    uVar6 = *(uint *)(param_1 + 0x1c);
    uVar5 = 0x2c67b97c;
    uVar7 = *(uint *)(param_1 + 0x18);
  }
  func_0x0c06b0e8(6,uVar5,0x2c67ae66,uVar8,uVar7,uVar6);
LAB_0c1b53b6:
  send_sync_command_for_app(param_1);
  return;
}


