//  @ 0xc26d43c  (thumb)

void FUN_0c26d43c(undefined4 param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [8];
  int *piStack_34;
  
  iVar5 = iRam200cd8f4;
  if (((param_3 != 0) && (iRam200cd8f4 != 0)) && (iVar4 = func_0x0c1ba6d8(iRam200cd8f4), iVar4 != 0)
     ) {
    func_0x0c1c2784(iVar5);
    iRam200cd8f4 = 0;
  }
  func_0x0c4349c0(auStack_3c,0,0x14);
  puStack_48 = &UNK_0c2ebe7d;
  puStack_44 = &UNK_0c2e7ce7;
  puStack_40 = &UNK_0c2e7ce1;
  piStack_34 = param_2;
  uVar13 = func_0x0c473cfa((char)param_2[1]);
  uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 == 0) {
    if ((char)param_2[1] != '\x02') {
      uVar13 = func_0x0c2606ac(2);
      uVar11 = (uint)((ulonglong)uVar13 >> 0x20) | (uint)uVar13;
      if (uVar11 != 0) {
        uVar13 = func_0x0c2606ac(2);
        uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
        bVar12 = 10 < (uint)uVar13;
        uVar11 = uVar8 - !bVar12;
        if (uVar8 == 0 && bVar12 <= uVar8) {
          uVar13 = func_0x0c2606ac(5,uVar11);
          uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
          bVar12 = 3 < (uint)uVar13;
          uVar11 = uVar8 - !bVar12;
          if (uVar8 != 0 || uVar8 < bVar12) {
            uVar13 = func_0x0c2606ac(5,uVar11);
            uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
            bVar12 = 8 < (uint)uVar13;
            uVar11 = uVar8 - !bVar12;
            if (uVar8 == 0 && bVar12 <= uVar8) {
              puStack_48 = &UNK_0c2f00c9;
              puStack_44 = &UNK_0c2e7cfd;
              func_0x0c3be8d0(param_1,&puStack_48);
              goto LAB_0c26d4b0;
            }
          }
        }
      }
    }
    cVar2 = func_0x0c2606ac(2,uVar11);
    if ((((char)param_2[1] == '\0') && (9 < (byte)(cVar2 - 1U))) &&
       (iVar5 = func_0x0c260a58(param_2[7],9), iVar5 != 0)) {
      puStack_48 = &UNK_0c2f0249;
      puStack_44 = &UNK_0c2ec6c5;
      sVar3 = func_0x0c2606ac(5);
      if (sVar3 == 1) {
        piVar7 = (int *)func_0x0c071170(0x3f);
        if (piVar7 == (int *)0x0) goto LAB_0c26d574;
        puVar6 = (undefined1 *)((int)piVar7 + 0xf);
        *(undefined1 *)piVar7 = 1;
        *(undefined1 *)((int)piVar7 + 2) = 0xb;
        *(undefined1 *)((int)piVar7 + 3) = 0xb;
        *(undefined1 *)((int)piVar7 + 7) = 4;
        uVar10 = 0x30;
        uVar9 = 0x200a85b2;
        *(undefined1 *)((int)piVar7 + 1) = 1;
        *(undefined1 *)(piVar7 + 1) = 0;
        *(undefined1 *)((int)piVar7 + 5) = 0;
        *(undefined1 *)((int)piVar7 + 6) = 0;
        *(undefined1 *)(piVar7 + 2) = 0;
        *(undefined1 *)((int)piVar7 + 9) = 0;
        *(undefined1 *)((int)piVar7 + 10) = 0;
        *(undefined1 **)((int)piVar7 + 0xb) = puVar6;
LAB_0c26d67c:
        func_0x0c4349f0(puVar6,uVar9,uVar10);
      }
      else if (sVar3 == 2) {
        piVar7 = (int *)func_0x0c071170(99);
        if (piVar7 != (int *)0x0) {
          *(undefined1 *)piVar7 = 1;
          *(undefined1 *)((int)piVar7 + 2) = 10;
          *(undefined1 *)((int)piVar7 + 3) = 10;
          *(undefined1 *)((int)piVar7 + 1) = 1;
          *(undefined1 *)((int)piVar7 + 7) = 7;
          *(undefined1 *)(piVar7 + 1) = 0;
          *(undefined1 *)((int)piVar7 + 5) = 0;
          *(undefined1 *)((int)piVar7 + 6) = 0;
          *(undefined1 *)(piVar7 + 2) = 0;
          *(undefined1 *)((int)piVar7 + 9) = 0;
          *(undefined1 *)((int)piVar7 + 10) = 0;
          *(undefined1 **)((int)piVar7 + 0xb) = (undefined1 *)((int)piVar7 + 0xf);
          func_0x0c4349f0((undefined1 *)((int)piVar7 + 0xf),0x200a8522,0x30);
          uVar9 = 0x200a858e;
          goto LAB_0c26d644;
        }
      }
      else {
        piVar7 = (int *)func_0x0c071170(99);
        if (piVar7 != (int *)0x0) {
          *(undefined1 *)piVar7 = 1;
          *(undefined1 *)((int)piVar7 + 2) = 9;
          *(undefined1 *)((int)piVar7 + 3) = 9;
          *(undefined1 *)((int)piVar7 + 1) = 1;
          *(undefined1 *)((int)piVar7 + 7) = 7;
          *(undefined1 *)(piVar7 + 1) = 0;
          *(undefined1 *)((int)piVar7 + 5) = 0;
          *(undefined1 *)((int)piVar7 + 6) = 0;
          *(undefined1 *)(piVar7 + 2) = 0;
          *(undefined1 *)((int)piVar7 + 9) = 0;
          *(undefined1 *)((int)piVar7 + 10) = 0;
          *(undefined1 **)((int)piVar7 + 0xb) = (undefined1 *)((int)piVar7 + 0xf);
          func_0x0c4349f0((undefined1 *)((int)piVar7 + 0xf),0x200a8522,0x30);
          uVar9 = 0x200a856a;
LAB_0c26d644:
          uVar10 = 0x24;
          puVar6 = (undefined1 *)((int)piVar7 + 0x3f);
          goto LAB_0c26d67c;
        }
      }
LAB_0c26d574:
      piStack_34 = piVar7;
      func_0x0c3be8d0(param_1,&puStack_48);
      if (sVar3 != 1) {
        if (1 < *param_2 - 9U) {
          puStack_48 = (undefined *)0xc2f04fd;
          puStack_44 = &UNK_0c2e7d03;
          cVar2 = '\x02';
          func_0x0c3be8d0(param_1,&puStack_48);
          goto LAB_0c26d5a0;
        }
        goto LAB_0c26d6d8;
      }
      goto LAB_0c26d4b0;
    }
    cVar2 = '\0';
  }
  else {
    puStack_48 = &UNK_0c2ec059;
    puStack_44 = &UNK_0c2ec6a5;
    func_0x0c3be8d0(param_1,&puStack_48);
    sVar3 = func_0x0c2606ac(5);
    if (sVar3 != 1) {
LAB_0c26d6d8:
      cVar2 = '\x01';
      goto LAB_0c26d5a0;
    }
LAB_0c26d4b0:
    cVar2 = '\x01';
  }
  puStack_48 = &UNK_0c2ebe7d;
  puStack_44 = &UNK_0c2e7ce7;
  puStack_40 = &UNK_0c2e7ce1;
  bVar1 = *(byte *)param_2[8];
  if (bVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6b819b,0x2c6bf31a,0x2c6b9274);
    return;
  }
  uVar11 = 0;
  do {
    piVar7 = (int *)FUN_0c26d3e4(param_2[8],uVar11 & 0xff);
    if (piVar7 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6b81c4,0x2c6bf31a,0x2c6b9274,uVar11);
    }
    else if (*(char *)((int)piVar7 + 1) == '\x04') {
      func_0x0c06b0e8(6,0x2c6b81e5,0x2c6bf31a,0x2c6b9274);
    }
    else {
      cVar2 = cVar2 + '\x01';
      piStack_34 = piVar7;
      func_0x0c3be8d0(param_1,&puStack_48);
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < bVar1);
LAB_0c26d5a0:
  func_0x0c3beb90(param_1,cVar2);
  func_0x0c3bf400(param_1);
  return;
}


