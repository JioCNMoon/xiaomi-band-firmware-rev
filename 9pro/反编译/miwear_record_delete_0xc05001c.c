// miwear_record_delete @ 0xc05001c  (thumb)

void miwear_record_delete(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bStack_45;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  ushort uStack_36;
  short sStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  iVar8 = *(int *)(param_1 + 0x54);
  if (*(char *)(param_1 + 0x50) == '\0') {
    uStack_30 = FUN_0c043d90();
  }
  func_0x0c4790dc(param_1);
  if (*(char *)(iVar8 + 0x3e) != '\0') {
    iVar6 = *(int *)(param_1 + 0x54);
    iVar2 = (**(code **)(*(int *)(iVar6 + 4) + 8))(param_1,0x10,&uStack_38);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5dbe6e,0x2c5dd02c);
    }
    else {
      *(byte *)(iVar6 + 0x60) = (byte)uStack_38 >> 7;
    }
    if (*(char *)(iVar8 + 0x60) == '\0') {
      *(char *)(param_1 + 0x50) = *(char *)(param_1 + 0x50) + '\x01';
      func_0x0c06b0e8(6,0x2c5dbec0);
      iVar8 = 1000;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x54);
      *(undefined1 *)(param_1 + 0x50) = 0;
      if (*(char *)(iVar2 + 0x60) != '\0') {
        iVar6 = (**(code **)(*(int *)(iVar2 + 4) + 0xc))(param_1,0x13,4,&uStack_38);
        if (iVar6 < 0) {
          func_0x0c06b0e8(3,0x2c5dbe98,0x2c5dd019);
        }
        else {
          *(uint *)(iVar2 + 0x4c) = (uStack_38 & 0xff) << 8 | (uint)(uStack_38 >> 8);
          *(uint *)(iVar2 + 0x50) = (uStack_36 & 0xff) << 8 | (uint)(uStack_36 >> 8);
          func_0x0c4349f0(iVar2 + 0x54,iVar2 + 0x4c,8);
          if (*(char *)(iVar2 + 0x75) == -0x1b) {
            if ((uint)*(ushort *)(iVar2 + 0x62) < *(uint *)(iVar2 + 0x4c)) {
              *(uint *)(iVar2 + 0x4c) = (uint)*(ushort *)(iVar2 + 0x62);
            }
          }
        }
      }
      func_0x0c47903c(iVar8);
      iVar2 = *(int *)(param_1 + 0x54);
      *(undefined1 *)(iVar2 + 0xac) = 0;
      if (*(char *)(iVar2 + 0x60) != '\0') {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0xf1,&bStack_45);
        iVar6 = FUN_0c04b690(param_1);
        iVar9 = 1;
        iVar5 = 2;
        for (uVar7 = 0x14 - iVar6; uVar7 != 0; uVar7 = uVar7 >> 1) {
          if ((int)(uVar7 << 0x1f) < 0) {
            iVar9 = iVar5 * iVar9;
          }
          iVar5 = iVar5 * iVar5;
        }
        iVar6 = iVar9;
        if (-1 < (int)((uint)bStack_45 << 0x1d)) {
          iVar5 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0x17,&uStack_38)
          ;
          if (-1 < iVar5) {
            uVar7 = (byte)uStack_38 & 0xf;
            iVar5 = 0;
            switch(uVar7) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
              iVar5 = uVar7 + 1;
              break;
            case 9:
              iVar5 = 0xb;
              break;
            case 10:
              iVar5 = 0xd;
              break;
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
              iVar5 = uVar7 + 4;
            }
          }
          iVar4 = 2;
          iVar6 = 1;
          for (uVar7 = 0x13 - iVar5; uVar7 != 0; uVar7 = uVar7 >> 1) {
            if ((int)(uVar7 << 0x1f) < 0) {
              iVar6 = iVar4 * iVar6;
            }
            iVar4 = iVar4 * iVar4;
          }
        }
        *(int *)(iVar2 + 0x4c) = iVar9 * *(int *)(iVar2 + 0x4c);
        *(int *)(iVar2 + 0x50) = iVar6 * *(int *)(iVar2 + 0x50);
        *(undefined1 *)(iVar2 + 0xac) = 1;
        uStack_38 = CONCAT11(*(undefined1 *)(iVar2 + 0x79),*(undefined1 *)(iVar2 + 0x78));
        cVar1 = *(char *)(iVar2 + 0x7a);
        uStack_36 = CONCAT11(uStack_36._1_1_,cVar1);
        sStack_34 = *(short *)(iVar2 + 0x7c);
        if (((((uStack_38 == *(ushort *)(iVar2 + 0x7e)) && (*(char *)(iVar2 + 0x80) == cVar1)) &&
             (*(short *)(iVar2 + 0x82) == sStack_34)) && (*(char *)(iVar2 + 0xad) != '\0')) ||
           (*(char *)(iVar2 + 0x74) != '\0')) {
          func_0x0c4349c0(auStack_3c,0,4);
          func_0x0c4c62cc(auStack_3c,&uStack_38);
          func_0x0c4349c0(&uStack_40,0,4);
          uStack_44 = *(undefined4 *)(iVar2 + 0x4c);
          func_0x0c4c6020(&uStack_44,&uStack_40,&uStack_38,0);
          iVar6 = (int)((float)uStack_40 * *(float *)(iVar2 + 0x40));
          *(int *)(iVar2 + 0x84) = iVar6;
          *(undefined1 *)(iVar2 + 0xad) = 0;
          if (*(char *)(iVar2 + 0x74) != '\0') {
            *(undefined1 *)(iVar2 + 0x74) = 0;
            *(undefined1 *)(iVar2 + 0x80) = (undefined1)uStack_36;
            *(ushort *)(iVar2 + 0x7e) = uStack_38;
            *(short *)(iVar2 + 0x82) = sStack_34;
          }
        }
        else {
          *(short *)(iVar2 + 0x82) = sStack_34;
          iVar6 = *(int *)(iVar2 + 0x84);
          *(undefined1 *)(iVar2 + 0x7e) = *(undefined1 *)(iVar2 + 0x78);
          *(undefined1 *)(iVar2 + 0x7f) = *(undefined1 *)(iVar2 + 0x79);
          *(char *)(iVar2 + 0x80) = cVar1;
          *(char *)(iVar2 + 0xad) = *(char *)(iVar2 + 0xad) + '\x01';
        }
        if (cRam200b3f70 == '\0') {
          *(undefined1 *)(param_1 + 0x5c) = 0x5a;
        }
        else {
          if (*(char *)(param_1 + 0x5c) == 'Z') {
            iVar6 = (int)*(float *)(param_1 + 0x58);
          }
          if (cRam200b3f70 == '\x02') {
            cRam200b3f70 = '\0';
          }
        }
        func_0x0c486004(iVar6);
        uVar3 = func_0x0c4866c8();
        *(undefined4 *)(param_1 + 0x58) = uVar3;
      }
      uStack_28 = *(undefined4 *)(param_1 + 0x58);
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_30,0x10);
      iVar8 = (uint)*(ushort *)(iVar8 + 0x46) * 10;
    }
    dots_sample(1,param_1 + 0x30,&UNK_0c0d001d,param_1,iVar8,0);
  }
  return;
}


