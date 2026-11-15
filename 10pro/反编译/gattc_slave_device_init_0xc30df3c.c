// gattc_slave_device_init @ 0xc30df3c  (FUN_0c3a2658)

byte * gattc_slave_device_init(undefined4 param_1,byte *param_2,byte *param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *unaff_r4;
  uint unaff_r5;
  byte *pbVar9;
  undefined8 uVar10;
  
  uVar7 = param_4;
  if (param_2 == param_3) goto LAB_0c30e03c;
  uVar3 = (uint)*param_2;
  if (uVar3 == 0x22) goto LAB_0c30dfac;
  uVar7 = uVar3 - 0x2f;
  unaff_r5 = uVar7 & 0xff;
  unaff_r4 = param_2;
  if (0x47 < unaff_r5) {
LAB_0c30e03c:
    uVar10 = func_0x0c12bcb8();
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar1 = (int)uVar10;
    if ((int)((uint)*(ushort *)(iVar1 + 0xc) << 0x1f) < 0) {
      pbVar2 = (byte *)func_0x0c689664(0x18);
      pbVar9 = pbVar2;
      if (pbVar2 == (byte *)0x0) goto LAB_0c30e078;
      iVar5 = *(int *)(iVar1 + 0x24);
      uVar8 = 0x2cd00890;
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(iVar1 + 0xc) << 0x1c)) {
        pbVar9 = (byte *)func_0x0c689664(0xc);
        iVar5 = *(int *)(iVar1 + 0x24);
        if (pbVar9 != (byte *)0x0) {
          uVar8 = *(undefined4 *)(iVar5 + 4);
          *(undefined4 *)(pbVar9 + 8) = uVar4;
          pbVar9[0] = 0xc0;
          pbVar9[1] = 8;
          pbVar9[2] = 0xd0;
          pbVar9[3] = 0x2c;
          *(undefined4 *)(pbVar9 + 4) = uVar8;
        }
        *(byte **)(iVar5 + 4) = pbVar9;
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4);
        return pbVar9;
      }
      pbVar2 = (byte *)func_0x0c689664(0x18);
      pbVar9 = pbVar2;
      if (pbVar2 == (byte *)0x0) goto LAB_0c30e078;
      iVar5 = *(int *)(iVar1 + 0x24);
      uVar8 = 0x2cd008a8;
    }
    uVar6 = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(pbVar9 + 4) = uVar6;
    *(undefined4 *)pbVar9 = uVar8;
    pbVar2 = (byte *)func_0x0c150f80(pbVar9 + 8,iVar1,uVar6,uVar8,uVar7,unaff_r4,unaff_r5);
    uVar8 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(pbVar9 + 0xc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(pbVar9 + 0x10) = uVar8;
    *(undefined4 *)(pbVar9 + 0x14) = uVar4;
LAB_0c30e078:
    *(byte **)(*(int *)(iVar1 + 0x24) + 4) = pbVar9;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4);
    return pbVar2;
  }
  switch(uVar3) {
  case 0x2f:
  case 0x5c:
    goto LAB_0c30dfac;
  default:
    uVar7 = uVar3 - 0x30;
    uVar3 = uVar7 & 0xff;
    if (uVar3 < 8) {
      pbVar9 = param_2 + 1;
      if ((param_3 != pbVar9) && ((param_2[1] - 0x30 & 0xff) < 8)) {
        pbVar9 = param_2 + 2;
        uVar3 = (param_2[1] - 0x30) + uVar7 * 8;
        if ((param_3 == pbVar9) || (7 < (param_2[2] - 0x30 & 0xff))) {
          uVar3 = uVar3 & 0xff;
        }
        else {
          pbVar9 = param_2 + 3;
          uVar3 = (param_2[2] - 0x30) + uVar3 * 8 & 0xff;
        }
      }
      if (param_4 != 0) {
        func_0x0c15cecc();
        return pbVar9;
      }
      gattc_publish_miwear_event_disconnect(param_1,uVar3);
      return pbVar9;
    }
    goto LAB_0c30e03c;
  case 0x61:
    uVar3 = 7;
    goto LAB_0c30dfac;
  case 0x62:
    uVar3 = 8;
    break;
  case 0x66:
    uVar3 = 0xc;
    break;
  case 0x6e:
    uVar3 = 10;
    break;
  case 0x72:
    uVar3 = 0xd;
    break;
  case 0x74:
    uVar3 = 9;
    break;
  case 0x76:
    uVar3 = 0xb;
LAB_0c30dfac:
  }
  if (param_4 == 0) {
    gattc_publish_miwear_event_disconnect(param_1,uVar3);
  }
  else {
    func_0x0c15cecc();
  }
  return param_2 + 1;
}


