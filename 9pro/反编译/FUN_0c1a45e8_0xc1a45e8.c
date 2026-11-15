//  @ 0xc1a45e8  (thumb)

void FUN_0c1a45e8(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  float fVar11;
  undefined8 uVar12;
  longlong lStack_60;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  float fStack_30;
  uint uStack_2c;
  uint uStack_28;
  byte bStack_24;
  undefined1 uStack_23;
  
  if (param_2 == (undefined4 *)0x2c672ffc) {
    uVar7 = (uint)(byte)*param_4;
    if ((uVar7 != 1) && (uVar7 != 10)) {
      return;
    }
    uVar3 = (uint)(byte)param_4[3];
    uVar4 = (uint)*(byte *)((int)param_4 + 0xb);
    uVar5 = (uint)(ushort)param_4[2];
    uVar6 = (uint)*(byte *)((int)param_4 + 10);
    func_0x0c06b0e8(6,0x2c677be3,0x2c676842,*(undefined1 *)(param_1 + 0x2b),uVar7,uVar6,uVar5,uVar4,
                    uVar3);
    bVar9 = *(byte *)((int)param_4 + 10);
    if (bVar9 == 3) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      uVar12 = func_0x0c18b546();
      *(undefined8 *)(param_1 + 0x80) = uVar12;
      *(undefined4 *)(param_1 + 0x8c) = 1;
      return;
    }
    if ((bVar9 == 2) || (bVar9 == 9)) {
      FUN_0c1a310c(param_1,0x15,0);
      func_0x0c474a8e(param_1 + 0x60);
      FUN_0c1a310c(param_1,0x13,2);
      func_0x0c474a8e(param_1 + 0x80);
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    else {
      if ((short)param_4[2] != 6) {
        if (bVar9 == 5) {
          iVar1 = func_0x0c19f208();
          if (iVar1 == 0) {
            return;
          }
          if (*(byte *)((int)param_4 + 0xb) == 2) {
            return;
          }
          func_0x0c06b0e8(6,0x2c677c2d,0x2c676842,*(byte *)((int)param_4 + 0xb),uVar7,uVar6,uVar5,
                          uVar4,uVar3);
          iVar1 = *(int *)(param_1 + 0x14);
          goto LAB_0c1a4678;
        }
        if (bVar9 == 6) {
          iVar1 = func_0x0c19f208();
          if (iVar1 == 0) {
            return;
          }
          if (*(byte *)((int)param_4 + 0xb) == 2) {
            return;
          }
          func_0x0c06b0e8(6,0x2c677c55,0x2c676842,*(byte *)((int)param_4 + 0xb),uVar7,uVar6,uVar5,
                          uVar4,uVar3);
          uVar2 = *(undefined4 *)(param_1 + 0x14);
          goto LAB_0c1a46c4;
        }
      }
      if (bVar9 != 0x14) {
        if (bVar9 != 0x15) {
          return;
        }
        if (*(char *)(param_1 + 0x2b) == '\0') {
          return;
        }
        func_0x0c06b0e8(6,0x2c677c9e,0x2c676842,*(char *)(param_1 + 0x2b),uVar7,uVar6,uVar5,uVar4,
                        uVar3);
        func_0x0c09996e(*(int *)(param_1 + 0x24) + 0x18);
        uVar2 = *(undefined4 *)(param_1 + 0x24);
LAB_0c1a46c4:
        func_0x0c187a24(param_1,uVar2);
        return;
      }
      func_0x0c06b0e8(6,0x2c677c7f,0x2c676842);
      iVar1 = *(int *)(param_1 + 0x24);
    }
LAB_0c1a4678:
    func_0x0c09996e(iVar1 + 0x18);
    return;
  }
  if (*(char *)(param_1 + 0x2b) == '\0') {
    func_0x0c06b0e8(7,0x2c677cc8,0x2c676842,*param_2);
    return;
  }
  cVar10 = *(char *)(param_1 + 0x29);
  if (param_2 == (undefined4 *)0x2c5ebadc) {
    if (param_4[0x13] != 0) {
      uVar2 = func_0x0c48c2d4(param_4[4]);
      uVar12 = func_0x0c486028(uVar2);
      iVar1 = func_0x0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
      if (iVar1 != 0) {
        uVar2 = func_0x0c48c2d4(param_4[5]);
        uVar12 = func_0x0c486028(uVar2);
        iVar1 = func_0x0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
        if (iVar1 != 0) goto LAB_0c1a4724;
      }
      fVar11 = (float)param_4[8];
      uVar2 = func_0x0c485fe4(fVar11 != 50.0 && fVar11 < 50.0 == NAN(fVar11));
      uVar12 = func_0x0c48a3a4(uVar2);
      iVar1 = func_0x0c4865a8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
      if (iVar1 != 0) {
        cVar10 = *(char *)(param_1 + 0xf);
        if (cVar10 == '\0') {
          uVar2 = 0x2c677ce1;
          *(undefined1 *)(param_1 + 0xf) = 1;
LAB_0c1a47ae:
          func_0x0c06b0e8(6,uVar2,0x2c676842);
        }
        else {
          if (cVar10 == '\x04') {
            uVar2 = 0x2c677cf8;
            *(undefined1 *)(param_1 + 0xf) = 3;
            goto LAB_0c1a47ae;
          }
          if (cVar10 == '\x02') goto LAB_0c1a4906;
        }
        func_0x0c4349c0(&lStack_60,0,0x40);
        uVar7 = *param_4;
        uVar3 = param_4[1];
        if (uRam200bde68 == 0 && iRam200bde6c == 0) {
          func_0x0c18b500();
        }
        uVar4 = (uint)((ulonglong)uVar7 * 1000);
        lStack_60 = func_0x0c486a24(uVar4 + uRam200bde68,
                                    uVar3 * 1000 + (int)((ulonglong)uVar7 * 1000 >> 0x20) +
                                    iRam200bde6c + (uint)CARRY4(uVar4,uRam200bde68),1000,0);
        bVar9 = (byte)param_4[0x20];
        uStack_58 = param_4[4];
        fStack_30 = (float)bVar9;
        uStack_54 = param_4[5];
        uStack_50 = param_4[6];
        uStack_4c = param_4[7];
        uStack_48 = param_4[8];
        uStack_44 = param_4[9];
        uStack_40 = param_4[10];
        uStack_3c = param_4[0xc];
        uStack_38 = param_4[0xb];
        uStack_34 = param_4[0xd];
        uStack_2c = param_4[0xe];
        uStack_28 = param_4[0x13];
        func_0x0c06b0e8(7,0x2c677d0c,0x2c676842,bVar9);
        if (bVar9 < 0x1e) {
          if (bVar9 < 0x1c) {
            if (bVar9 < 0x1a) {
              if (bVar9 < 0x18) {
                if (bVar9 != 0) {
                  bVar9 = 1;
                }
              }
              else {
                bVar9 = 2;
              }
            }
            else {
              bVar9 = 3;
            }
          }
          else {
            bVar9 = 4;
          }
        }
        else {
          bVar9 = 5;
        }
        bStack_24 = bVar9;
        func_0x0c06b0e8(7,0x2c677d21,0x2c676842);
        uVar12 = func_0x0c486028(param_4[4]);
        *(undefined8 *)(param_1 + 0x40) = uVar12;
        uVar12 = func_0x0c486028(param_4[5]);
        *(undefined8 *)(param_1 + 0x38) = uVar12;
        *(undefined1 *)(param_1 + 0x48) = 1;
        uVar12 = func_0x0c486028(param_4[6]);
        *(undefined8 *)(param_1 + 0x50) = uVar12;
        uVar2 = func_0x0c06b470(0);
        *(undefined4 *)(param_1 + 0x30) = uVar2;
        uVar2 = func_0x0c18b524();
        *(undefined4 *)(param_1 + 0x2c) = uVar2;
        func_0x0c187aaa(0x2c674c80,*(undefined4 *)(param_1 + 0x10),&lStack_60);
        if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
          uVar12 = func_0x0c18b546();
          *(undefined8 *)(param_1 + 0x60) = uVar12;
        }
        else {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        }
        if ((int)(uint)(*(int *)(param_1 + 0x80) == 0) <= *(int *)(param_1 + 0x84)) {
          if (*(char *)(param_1 + 0x9c) == '\0') {
            iVar1 = func_0x0c18b546();
            *(int *)(param_1 + 0x98) = iVar1 - *(int *)(param_1 + 0x80);
            *(uint *)(param_1 + 0x90) = uStack_28;
            *(undefined1 *)(param_1 + 0x9c) = 1;
            *(uint *)(param_1 + 0x88) = ((uint)bStack_24 * 100) / 6;
            func_0x0c187a24(param_1,*(undefined4 *)(param_1 + 0x1c));
            cVar10 = '\0';
            goto LAB_0c1a4958;
          }
          func_0x0c099b6a(*(int *)(param_1 + 0x1c) + 0x18);
        }
      }
    }
LAB_0c1a4724:
    cVar10 = '\0';
  }
  else {
    if (param_2 != (undefined4 *)0x2c676420) goto LAB_0c1a4958;
    uVar12 = func_0x0c48a3a4((int)*(undefined8 *)(param_4 + 6));
    iVar1 = func_0x0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
    if (iVar1 == 0) {
LAB_0c1a4a24:
      if ((*(byte *)(param_1 + 0xf) & 0xfb) == 0) {
        *(undefined1 *)(param_1 + 0xf) = 2;
        func_0x0c06b0e8(6,0x2c677d5f,0x2c676842);
      }
      else if (*(byte *)(param_1 + 0xf) != 2) goto LAB_0c1a4724;
      func_0x0c099b6a(*(int *)(param_1 + 0x14) + 0x18);
      func_0x0c4349c0(&uStack_4c,0,0x2c);
      lStack_60 = (ulonglong)param_4[3] * 1000000;
      uVar7 = func_0x0c4866c8(param_4[6],param_4[7]);
      uStack_58 = uVar7;
      uVar3 = func_0x0c4866c8(param_4[4],param_4[5]);
      uStack_54 = uVar3;
      if ((byte)param_4[8] == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = func_0x0c4866c8(param_4[10],param_4[0xb]);
      }
      if ((byte)param_4[0x10] == 0) {
        uStack_48 = 0;
      }
      else {
        uStack_48 = param_4[0x11];
      }
      if ((byte)param_4[0x12] == 0) {
        uStack_44 = 0;
      }
      else {
        uStack_44 = param_4[0x13];
      }
      if ((byte)param_4[0xc] == 0) {
        uStack_34 = 0;
      }
      else {
        uStack_34 = param_4[0xd];
      }
      bVar9 = (byte)param_4[2];
      if (bVar9 == 0) {
        bStack_24 = 2;
      }
      else if (bVar9 == 1) {
        bStack_24 = 4;
      }
      else if (bVar9 == 2) {
        bStack_24 = 5;
      }
      else {
        bStack_24 = 0;
      }
      uStack_23 = *(undefined1 *)(param_1 + 0x28);
      uStack_50 = uVar4;
      uVar12 = func_0x0c486028(uVar7);
      *(undefined8 *)(param_1 + 0x40) = uVar12;
      uVar12 = func_0x0c486028(uVar3);
      *(undefined8 *)(param_1 + 0x38) = uVar12;
      *(byte *)(param_1 + 0x48) = (byte)param_4[8];
      uVar12 = func_0x0c486028(uVar4);
      *(undefined8 *)(param_1 + 0x50) = uVar12;
      uVar2 = func_0x0c06b470(0);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      uVar2 = func_0x0c18b524();
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
      func_0x0c06b0e8(7,0x2c677d75,0x2c676842,*(undefined4 *)(param_1 + 0x30),
                      *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                      *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
                      *(undefined1 *)(param_1 + 0x48));
      func_0x0c187aaa(0x2c674c80,*(undefined4 *)(param_1 + 0x10),&lStack_60);
      if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
        uVar12 = func_0x0c18b546();
        *(undefined8 *)(param_1 + 0x60) = uVar12;
      }
      else {
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      }
    }
    else {
      uVar12 = func_0x0c48a3a4((int)*(undefined8 *)(param_4 + 4));
      iVar1 = func_0x0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
      if (iVar1 == 0) goto LAB_0c1a4a24;
      func_0x0c06b0e8(7,0x2c677d40,0x2c676842,param_4[5],param_4[4],param_4[5],param_4[6],param_4[7]
                     );
    }
LAB_0c1a4906:
    cVar10 = *(char *)(param_1 + 0x28);
  }
LAB_0c1a4958:
  if (*(char *)(param_1 + 0x29) != cVar10) {
    func_0x0c06b0e8(6,0x2c677dbc,0x2c676842,*(undefined4 *)(param_1 + 0x2c),
                    *(char *)(param_1 + 0x29),cVar10,*(undefined4 *)(param_1 + 0x6c),
                    *(undefined4 *)(param_1 + 0x70));
    *(char *)(param_1 + 0x29) = cVar10;
    FUN_0c1a0900(param_1,cVar10);
    iVar1 = *(int *)(param_1 + 100);
    uVar7 = (uint)(*(int *)(param_1 + 0x60) == 0);
    iVar8 = iVar1 - uVar7;
    if ((int)uVar7 <= iVar1) {
      iVar8 = *(int *)(param_1 + 0x68) + 1;
    }
    if ((int)uVar7 <= iVar1) {
      *(int *)(param_1 + 0x68) = iVar8;
    }
  }
  return;
}


