// FUN_0c112344 @ 0xc112344  (thumb)

void FUN_0c112344(int param_1,short *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  undefined4 auStack_2c [2];
  
  iVar8 = 0;
code_r0x0c11235c:
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0x13)) {
  case 0:
    uVar2 = 0xffff;
    if (*(int *)(param_1 + 0x23c) == 0xffff) {
      iVar4 = FUN_0c454550();
      bVar9 = iVar4 != 0xffff;
      if (bVar9) {
        uVar2 = 0;
      }
      else {
        iVar8 = 0xc;
      }
      if (bVar9) {
        *(int *)(param_1 + 0x23c) = iVar4;
        *(char *)(param_1 + 0x240) = (char)uVar2;
      }
      if (bVar9) {
        *(undefined2 *)(param_1 + 0x242) = uVar2;
      }
    }
    *(undefined1 *)(param_1 + 0x13) = 1;
  case 1:
    if (*(char *)(param_1 + 0x10) == '\0') {
      iVar8 = FUN_0c111248(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
    if (iVar8 == 0) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      iVar8 = media_protocol_subscribe_protobuf
                        (param_1 + 0x268,*(undefined2 *)(param_1 + 0x266),&UNK_0c192345,param_1);
    }
    *(short *)(param_1 + 0x230) = (short)iVar8;
    return;
  case 2:
    if ((param_2 != (short *)0x0) && ((char)*param_2 == '\0')) {
      iVar8 = FUN_0c111e88(*(undefined4 *)(param_1 + 0x23c),0x9c4,&UNK_0c192975,param_1);
      if (iVar8 == 0) {
        *(undefined1 *)(param_1 + 0x240) = 1;
        uVar6 = 3;
      }
      else {
        uVar6 = 4;
      }
      *(undefined1 *)(param_1 + 0x13) = uVar6;
      uVar2 = FUN_0c11e62c(param_1 + 0x268,0x100,&UNK_0c192345,param_1);
      *(undefined2 *)(param_1 + 0x230) = uVar2;
      return;
    }
    *(undefined2 *)(param_1 + 0x242) = 9;
    *(undefined1 *)(param_1 + 0x13) = 4;
  case 3:
    break;
  case 4:
    goto code_r0x0c11242c;
  default:
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x240) == '\x01') {
    FUN_0c111f94(*(undefined4 *)(param_1 + 0x23c));
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  *(undefined1 *)(param_1 + 0x13) = 4;
code_r0x0c11242c:
  if (*(short *)(param_1 + 0x242) == 9) {
    *(undefined2 *)(param_1 + 0x242) = 0;
    iVar8 = 9;
    goto code_r0x0c112470;
  }
  if (param_2 == (short *)0x0) {
    iVar8 = 0x901;
    goto code_r0x0c112470;
  }
  if (((*param_2 == 0) && (uVar5 = (uint)(ushort)param_2[4], uVar5 != 0)) &&
     (pbVar7 = *(byte **)(param_2 + 2), pbVar7 != (byte *)0x0)) {
    iVar8 = 0;
    if (*(char *)(param_1 + 0x234) == '\x06') {
      uVar3 = *(uint *)(param_1 + 0x28);
      if ((uVar3 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        func_0x0c4349f0(*(int *)(param_1 + 0x24),pbVar7);
        *(uint *)(param_1 + 0x28) = uVar5;
      }
      goto code_r0x0c112470;
    }
    if (*(char *)(param_1 + 0xb75) == '\x02') {
      bVar1 = *pbVar7;
      if (bVar1 == 0x40) {
        if (pbVar7[1] != 0) {
code_r0x0c1124de:
          bVar1 = pbVar7[3];
code_r0x0c1124e0:
          if (bVar1 == 0) goto code_r0x0c112470;
          goto code_r0x0c1124c2;
        }
        if (pbVar7[3] != 0) goto code_r0x0c1124c2;
      }
      else {
        if (bVar1 == 0x60) {
          if (pbVar7[1] != 0) {
            iVar8 = 0x6e;
          }
          goto code_r0x0c112470;
        }
        if ((bVar1 & 0xe0) != 0x60) goto code_r0x0c1124de;
      }
      iVar8 = 0x6e;
      goto code_r0x0c112470;
    }
    if (*(char *)(param_1 + 0xb75) == '\x01') {
      func_0x0c4349f0(pbVar7 + 2,pbVar7 + 3,uVar5 - 2);
      param_2[4] = param_2[4] + -1;
    }
    iVar4 = *(int *)(param_2 + 2);
    bVar1 = 0;
    for (uVar5 = 0; (uVar5 & 0xffff) < ((ushort)param_2[4] - 1 & 0xffff); uVar5 = uVar5 + 1) {
      bVar1 = bVar1 ^ *(byte *)(iVar4 + uVar5);
    }
    if (*(byte *)(iVar4 + (uint)(ushort)param_2[4] + -1) == bVar1) {
      bVar1 = *(byte *)(iVar4 + 1) & 0xcf;
      if (bVar1 == 0x82) {
        if (*(char *)(param_1 + 0xb74) == '\0') {
          *(undefined1 *)(param_1 + 0xb74) = 1;
code_r0x0c11252e:
          *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_1 + 0xb6c);
        }
        else {
code_r0x0c112544:
          *(undefined1 *)(param_1 + 0xb74) = 0;
        }
      }
      else if (bVar1 == 0x81) {
        if (*(char *)(param_1 + 0xb74) != '\0') goto code_r0x0c112544;
        *(undefined1 *)(param_1 + 0xb74) = 1;
        *(byte *)(param_1 + 0xb68) = ~*(byte *)(param_1 + 0xb68);
        goto code_r0x0c11252e;
      }
    }
    iVar4 = *(int *)(param_2 + 2);
    bVar1 = *(byte *)(iVar4 + 1);
    if (bVar1 == 0xc0) {
      iVar8 = 0x6d;
      goto code_r0x0c112470;
    }
    if ((bVar1 == 0xe0) ||
       (((-1 < (int)((uint)bVar1 << 0x18) && (1 < *(byte *)(iVar4 + 2))) &&
        (iVar4 = iVar4 + (uint)*(byte *)(iVar4 + 2), *(char *)(iVar4 + 1) == -0x70)))) {
      bVar1 = *(byte *)(iVar4 + 2);
      goto code_r0x0c1124e0;
    }
  }
code_r0x0c1124c2:
  iVar8 = 0x9ff;
code_r0x0c112470:
  if ((*(uint *)(param_1 + 0xb70) < *(uint *)(param_1 + 0xc)) && (iVar8 == 0)) {
    draw_media_main_page();
    iVar8 = FUN_0c111248(param_1);
    if (iVar8 == 0) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      media_protocol_subscribe_protobuf
                (param_1 + 0x268,*(undefined2 *)(param_1 + 0x266),&UNK_0c192345,param_1);
      return;
    }
  }
  else {
    if (iVar8 == 0x6f) {
      return;
    }
    if (iVar8 == 0x6e) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      iVar8 = 0x6e;
      goto code_r0x0c11235c;
    }
    if (iVar8 == 0x6d) {
      draw_media_main_page();
      *(undefined1 *)(param_1 + 0x13) = 1;
      *(undefined1 *)(param_1 + 0xb68) = 0;
      *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_1 + 0xb6c);
      auStack_2c[0] = 0xba00e05a;
      iVar8 = media_protocol_subscribe_protobuf(auStack_2c,4,&UNK_0c192345,param_1);
      if (iVar8 == 0xd) {
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x260) = 0;
  draw_media_main_page();
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0c1121a4(*(undefined4 *)(param_1 + 0x23c));
  *(undefined4 *)(param_1 + 0x23c) = 0xffff;
  *(undefined1 *)(param_1 + 0x240) = 0;
  *(undefined2 *)(param_1 + 0x242) = 0;
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x18),iVar8,param_1 + 0x24);
  return;
}


