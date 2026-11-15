//  @ 0xc1a3f4c  (thumb)

undefined4 FUN_0c1a3f4c(int param_1,int param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  if (param_2 == 0x2c6763d0) {
    if (1 < param_3) {
      return 0;
    }
    if ((((iRam200a1acc < 0) || (*(int *)(param_1 + 0x10) == -1)) ||
        (*(char *)(param_1 + 0x1c) == '\0')) ||
       ((*(char *)(param_1 + 0x2d) != '\0' || (param_4[8] == '\0')))) {
LAB_0c1a409a:
      if (*(char *)(param_1 + 0x1d) != '\0') {
LAB_0c1a3fbc:
        if (param_4[10] != '\x02') {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x1f) = 1;
        uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        goto LAB_0c1a3fc6;
      }
    }
    else {
      uVar1 = *(undefined4 *)param_4;
      uVar5 = *(undefined4 *)(param_4 + 4);
      func_0x0c06b0e8(7,0x2c67795a,0x2c676671,param_4[8],param_4[10]);
      if ((byte)param_4[8] < *(byte *)(param_1 + 0x1c)) {
        if (*(char *)(param_1 + 0x1d) != '\0') goto LAB_0c1a3fb6;
        if (param_4[8] != 0) {
          *(undefined1 *)(param_1 + 0x1f) = 0;
          *(undefined1 *)(param_1 + 0x1d) = 1;
          if (*(int *)(param_1 + 0x18) != 0) {
            func_0x0c19f34c(*(undefined4 *)(param_1 + 4));
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          if (*(char *)(param_1 + 0x14) == '\0') {
            update_vitality(param_1);
          }
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          *(undefined4 *)(param_1 + 0x28) = 0;
          func_0x0c44d3c8(param_1,0,param_4[8],0,*(undefined1 *)(param_1 + 0x1c),0,uVar1,uVar5);
          uVar2 = func_0x0c06b470(0);
          *(undefined4 *)(param_1 + 0x38) = uVar2;
          uVar2 = func_0x0c18b524();
          *(undefined4 *)(param_1 + 0x3c) = uVar2;
          func_0x0c06b0e8(4,0x2c677992,0x2c676671,param_4[8],*(undefined4 *)(param_1 + 0x38),uVar2);
          goto LAB_0c1a402c;
        }
      }
      else {
LAB_0c1a402c:
        if (*(char *)(param_1 + 0x1d) != '\0') {
LAB_0c1a3fb6:
          if ((byte)param_4[8] != 0) {
            *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (uint)(byte)param_4[8];
            uVar6 = *(int *)(param_1 + 0x34) + 1;
            *(uint *)(param_1 + 0x34) = uVar6;
            if (1 < uVar6) {
              func_0x0c44d3c8(param_1,1,param_4[8],0,*(undefined1 *)(param_1 + 0x1c),0,uVar1,uVar5);
              goto LAB_0c1a409a;
            }
          }
          goto LAB_0c1a3fbc;
        }
      }
    }
    if (((param_4[8] != '\0') || (param_4[10] == '\x02')) &&
       (func_0x0c06b0e8(6,0x2c6779b3,0x2c676671,param_4[8],param_4[10],param_3 ^ 1), param_3 != 1))
    {
      func_0x0c06b0e8(6,0x2c6779d0,0x2c676671);
      heartrate_off_body_enable(param_1);
      if (param_4[8] == '\0') {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
    }
  }
  else {
    if ((param_2 == 0x2c673054) || (param_2 == 0x2c67305c)) {
      show_has_value_view(param_1,0x2c6779e2);
      func_0x0c06b0e8(6,0x2c6779ee,0x2c676671,*(undefined1 *)(param_1 + 0x1d));
      if (*(char *)(param_1 + 0x1d) == '\0') {
        return 0;
      }
      iVar3 = func_0x0c06b470(0);
      iVar4 = func_0x0c18b524();
      uVar6 = iVar3 - *(int *)(param_1 + 0x38);
      uVar7 = iVar4 - *(int *)(param_1 + 0x3c);
      if (uVar7 < uVar6) {
        uVar6 = uVar6 - uVar7;
      }
      else {
        if (uVar7 <= uVar6) {
          return 0;
        }
        uVar6 = uVar7 - uVar6;
      }
      if (uVar6 < 0x1e) {
        return 0;
      }
      func_0x0c06b0e8(4,0x2c677a01,0x2c676671);
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    }
    else if (param_2 == 0x2c673014) {
      if (param_4 == (char *)0x0) {
        return 0;
      }
      if (*param_4 == '\x03') {
        *(undefined1 *)(param_1 + 0x2d) = 1;
        uVar1 = 0x2c7463a9;
      }
      else if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x2d) = 0;
        uVar1 = 0x2c64aea7;
      }
      else {
        uVar1 = 0x2c7463a9;
        if (*(char *)(param_1 + 0x2d) == '\0') {
          uVar1 = 0x2c64aea7;
        }
      }
      func_0x0c06b0e8(4,0x2c677a15,0x2c676671,uVar1);
      if (*(char *)(param_1 + 0x1d) == '\0') {
        return 0;
      }
      if (*(char *)(param_1 + 0x2d) == '\0') {
        return 0;
      }
    }
    else {
      if (param_2 != 0x2c673044) {
        if (param_2 != 0x2c6784b0) {
          return 0;
        }
        *(uint *)(param_1 + 0x40) = (uint)(byte)param_4[8];
        func_0x0c06b0e8(7,0x2c677af6,0x2c676671);
        if (*(int *)(param_1 + 0x10) == -1) {
          return 0;
        }
LAB_0c1a42c2:
        parsing_protobuf(param_1);
        return 0;
      }
      if (param_4[8] != '\x01') {
        return 0;
      }
      uVar6 = (uint)*(byte *)(param_1 + 0x1d);
      uVar7 = (uint)*(byte *)(param_1 + 0x14);
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      func_0x0c06b0e8(7,0x2c677a25,0x2c676671,*(undefined4 *)(param_1 + 0xc),uVar1,uVar7,uVar6);
      if (*(char *)(param_1 + 0x1d) == '\0') {
        if (*(int *)(param_1 + 0x10) == -1) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0xc) + 1;
        if (*(int *)(param_1 + 0x10) == iVar3) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(undefined1 *)(param_1 + 0x48) = 0;
          func_0x0c06b0e8(6,0x2c677aeb,0x2c676671,0,uVar1,uVar7,uVar6);
        }
        else {
          *(int *)(param_1 + 0xc) = iVar3;
        }
        goto LAB_0c1a42c2;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      if ((*(uint *)(param_1 + 0x34) != 0) && (*(uint *)(param_1 + 0x30) != 0)) {
        uVar8 = *(uint *)(param_1 + 0x30) / *(uint *)(param_1 + 0x34);
        uVar9 = uVar8 & 0xff;
        func_0x0c06b0e8(6,0x2c677a48,0x2c676671,uVar9,uVar1,uVar7,uVar6);
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(char *)(param_1 + 0x2e) = (char)uVar8;
        if (*(byte *)(param_1 + 0x1c) <= uVar9) {
          func_0x0c06b0e8(6,0x2c677a69,0x2c676671,0x2c677a58,*(int *)(param_1 + 0x24),uVar7,uVar6);
          *(undefined1 *)(param_1 + 0x20) = 1;
          goto LAB_0c1a3fc6;
        }
        *(undefined1 *)(param_1 + 0x20) = 0;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      uVar7 = (uint)*(byte *)(param_1 + 0x1e);
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      func_0x0c06b0e8(6,0x2c677a7b,0x2c676671,*(undefined4 *)(param_1 + 0x24),uVar1,uVar7,uVar6);
      if (*(uint *)(param_1 + 0x28) < 10) {
        return 0;
      }
      func_0x0c06b0e8(4,0x2c677a9c,0x2c676671,*(uint *)(param_1 + 0x28),uVar1,uVar7,uVar6);
      iVar3 = iRam200a1acc;
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if ((2 < *(uint *)(param_1 + 0x24)) &&
         (uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), -1 < iRam200a1acc)) {
        if (*(char *)(param_1 + 0x2c) == '\0') {
          if (*(char *)(param_1 + 0x2d) == '\0') {
            func_0x0c4349c0(auStack_38,0,0x20);
            auStack_38[0] = 6;
            uStack_30 = func_0x0c18c804();
            uStack_28 = *(undefined1 *)(param_1 + 0x1c);
            uStack_27 = *(undefined1 *)(param_1 + 0x2e);
            func_0x0c187aaa(0x2c63c580,iVar3,auStack_38);
            func_0x0c06b0e8(4,0x2c677ad1,0x2c676671,*(undefined1 *)(param_1 + 0x1c),
                            *(undefined1 *)(param_1 + 0x2e),uVar7,uStack_30);
            *(undefined1 *)(param_1 + 0x1e) = 1;
            goto LAB_0c1a3fc6;
          }
          uVar5 = 0x2c677ac4;
        }
        else {
          uVar5 = 0x2c677ab7;
        }
        func_0x0c06b0e8(4,uVar5,0x2c676671,*(char *)(param_1 + 0x2c),uVar1,uVar7,uVar6);
      }
    }
LAB_0c1a3fc6:
    FUN_0c1a031c(param_1);
  }
  return 0;
}


