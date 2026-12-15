// FUN_0c771138 @ 0xc771138  (thumb)

void FUN_0c771138(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 auStack_160 [88];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_9e;
  bool bStack_9a;
  undefined1 auStack_98 [88];
  undefined2 uStack_40;
  
  FUN_0ca4ef40(6,0,0x2cc8d168,0x2cca1904,0x2cddc81c,*(undefined2 *)(param_1 + 4),
               *(undefined1 *)((int)param_1 + 0x12));
  uVar10 = param_1[2];
  iVar11 = (int)*(char *)((int)param_1 + 6);
  iVar12 = (int)*(char *)(param_1 + 1);
  uVar13 = *param_1;
  FUN_0ca4ef40(6,0,0x2cc8d18c,0x2cca1904,0x2cddc81c,uVar13,iVar12,iVar11,uVar10);
  iVar8 = FUN_0c782590(*(undefined2 *)(param_1 + 4));
  if ((*(short *)(param_1 + 4) == 0) || (iVar8 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8d1b8,0x2cca1904,0x2cddc81c,uVar13,iVar12,iVar11,uVar10);
    uVar6 = 4;
    goto LAB_0c771216;
  }
  uVar6 = FUN_0c76ba24(0);
  iVar8 = FUN_0c76b72c();
  bVar7 = FUN_0c76ba24(1);
  iVar11 = FUN_0c7b3884();
  pcVar9 = *(code **)(iRam200eade4 + 0x54);
  if ((iVar11 == 0) || (1 < bVar7)) {
    iVar11 = (*pcVar9)(0xf0012,3);
    if (iVar8 == 0) {
      if ((iVar11 == 0) || (bVar7 == 2)) goto LAB_0c7713fe;
    }
    else if (bVar7 == 2) {
      if (*(char *)((int)param_1 + 0x12) != '\0') goto LAB_0c7711e2;
      cRam200e3568 = *(char *)((int)param_1 + 0x12);
      FUN_0ca4ef40(3,0,0x2cc8d33c,0x2cca1904,0x2cddc81c);
      FUN_0c76ddf8(1);
      func_0x0c596e18(&uStack_108,0,0x28);
      FUN_0c76c528(5,*(undefined2 *)(param_1 + 4),uStack_108,uStack_104,uStack_100,uStack_fc,
                   uStack_f8,uStack_f4,uStack_f0,uStack_ec,uStack_e8,uStack_e4,2);
      cVar2 = *(char *)((int)param_1 + 0x12);
      goto joined_r0x0c7715de;
    }
LAB_0c771506:
    FUN_0ca4ef40(4,0,0x2cc8d1d8,0x2cca1904,0x2cddc81c,uVar6);
    cVar2 = *(char *)((int)param_1 + 0x12);
  }
  else {
    if (iVar8 == 0) {
      iVar8 = (*pcVar9)(0xf0012,3);
      if (iVar8 == 0) {
LAB_0c7713fe:
        cVar2 = *(char *)((int)param_1 + 0x12);
joined_r0x0c7715de:
        if (cVar2 != '\0') {
          FUN_0ca4ef40(4,0,0x2cc8d240,0x2cca1904,0x2cddc81c);
          uVar6 = 2;
          goto LAB_0c771216;
        }
LAB_0c7711e2:
        FUN_0c8da45c(0x2cca1904,0x17);
        cRam200e3568 = '\0';
        switch(*(undefined1 *)((int)param_1 + 0x12)) {
        case 0:
          uVar3 = *(ushort *)((int)param_1 + 0x1a);
          uRam2010e14c = 0;
          uRam2010e150 = 0;
          uRam2010e148 = 0;
          if (1 < uVar3) {
            FUN_0ca4ef40(4,0,0x2cc8d260,0x2cca1904,0x2cddc81c,uVar3);
            uVar3 = *(ushort *)((int)param_1 + 0x1a);
          }
          if (uVar3 != 0) {
            uRam2010e148 = 1;
            uRam2010e150 = *(undefined4 *)((undefined1 *)param_1[7] + 4);
            uVar5 = (uint)uRam2010e14c >> 8;
            uRam2010e14c = CONCAT31((int3)uVar5,*(undefined1 *)param_1[7]);
          }
          iVar8 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7874c,0);
          if (iVar8 != 0) {
            iVar11 = FUN_0c1ff808(iVar8,0x2cbeab10);
            if ((iVar11 == 0) || (iVar12 = FUN_0c200298(), iVar12 == 0)) {
              FUN_0c1feff0(iVar8);
            }
            else {
              iVar11 = *(int *)(iVar11 + 0x18);
              FUN_0c1feff0(iVar8);
              if (((iVar11 - 2U & 0xff) < 2) || ((char)iVar11 == '\0')) {
                FUN_0ca4ef40(3,0,0x2cc8d2a4,0x2cca1904,0x2cddc81c);
                cVar2 = *(char *)((int)param_1 + 0x12);
                goto joined_r0x0c7713e2;
              }
            }
          }
          iVar8 = FUN_0c1ffff0(1);
          if (iVar8 == 0) {
            FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2cca1904,0x2cddc7fc);
          }
          else {
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc481c8,0x2cc48fc4,iVar8);
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc7876c,0x2cc8d2f0,iVar8);
            (**(code **)(iRam200eb21c + 0xa8))(0x2cc42c98,0x2cc7aa0c,iVar8);
            FUN_0c1feff0(iVar8);
          }
          uRam2010e144 = *param_1;
          uVar4 = *(undefined2 *)(param_1 + 4);
          func_0x0c596e18(&uStack_108,0,0x28);
          FUN_0c76cd38(uVar4,uStack_ec,uStack_108,uStack_104,uStack_100,uStack_fc,uStack_f8,
                       uStack_f4,uStack_f0,uStack_ec,uStack_e8,uStack_e4,2);
          break;
        case 1:
          FUN_0c8f7474(0xf001e,0);
          FUN_0c76cf68();
          break;
        case 2:
          FUN_0c8f7474(0xf001e,0);
          FUN_0c76d420();
          FUN_0c8f7474(0xf0008,0,1);
          break;
        case 3:
          FUN_0c770fb0();
          uVar4 = *(undefined2 *)(param_1 + 4);
          bVar7 = FUN_0c76ba24(1);
          iVar8 = FUN_0c7b3884();
          if ((((iVar8 == 0) || (1 < bVar7)) || (iVar8 = FUN_0c76b72c(), iVar8 == 0)) ||
             (iVar8 = FUN_0c77ca60(uVar4), iVar8 != 0)) {
            FUN_0c76d878();
          }
          else {
            func_0x0c596e18(&uStack_108,0,0x28);
            FUN_0c76c528(5,uVar4,uStack_108,uStack_104,uStack_100,uStack_fc,uStack_f8,uStack_f4,
                         uStack_f0,uStack_ec,uStack_e8,uStack_e4,bVar7);
          }
        }
        uVar6 = 0;
        cRam200e3568 = '\x01';
        goto LAB_0c771216;
      }
      goto LAB_0c771506;
    }
    cVar2 = *(char *)((int)param_1 + 0x12);
    (*pcVar9)();
    if (cVar2 == '\0') goto LAB_0c771506;
    if (cRam2010e140 != '\x01') goto LAB_0c7711e2;
    FUN_0ca4ef40(4,0,0x2cc8d20c,0x2cca1904,0x2cddc81c);
    cVar2 = *(char *)((int)param_1 + 0x12);
  }
joined_r0x0c7713e2:
  if (cVar2 == '\0') {
    cRam2010e140 = '\x01';
  }
  uVar6 = 1;
LAB_0c771216:
  uVar3 = *(ushort *)(param_1 + 4);
  func_0x0c596e18(&uStack_108,0,0xe0);
  uStack_108 = CONCAT31(uStack_108._1_3_,uVar6);
  uStack_9e = 0x201;
  uStack_100 = CONCAT31(uStack_100._1_3_,1);
  func_0x0c595e30(auStack_98,0x2010e154,0x6c);
  bStack_9a = true;
  bVar1 = uVar3 - 2 < 2;
  if (bVar1) {
    uRam2010e18e = 0;
    uRam2010e1a2 = 0;
    uRam2010e192 = 0;
    uRam2010e1a6 = 0;
    uRam2010e1ae = 0;
    uRam2010e1aa = 0;
    uRam2010e1b2 = 0;
    uRam2010e1ba = 0;
    uRam2010e1b6 = 0;
    func_0x0c595e30(auStack_98,0x2010e154,0x6c);
  }
  bStack_9a = !bVar1;
  FUN_0c773708(auStack_160);
  func_0x0c595e30(&uStack_f8,auStack_160,0x58);
  FUN_0ca4ef40(6,0,0x2cc8d308,0x2cca1904,0x2cddc7dc,uStack_40);
  FUN_0c770f28(0x1a,0x15,&uStack_108,0xe0);
  return;
}


