//  @ 0xc3945bc  (thumb)

void FUN_0c3945bc(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_d8;
  uint uStack_d4;
  char *pcStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined4 *puStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [8];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [18];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar10 = *param_2;
  iVar8 = param_2[1];
  while (iVar10 != iVar8) {
    iVar8 = iVar8 + -0xc;
    func_0x0c0761d8(iVar8);
  }
  uStack_ac = 0x2c5e76f8;
  param_2[1] = iVar10;
  auStack_70[0] = 0x2c5e770c;
  uStack_a8 = 0;
  func_0x0c077008(auStack_70,auStack_a4);
  uStack_24 = 0xffffffff;
  uStack_ac = 0x2c5e7b4c;
  auStack_70[0] = 0x2c5e7b60;
  uStack_28 = 0;
  func_0x0c076bb8(auStack_a4);
  auStack_a4[0] = 0x2c5e7acc;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 8;
  func_0x0c452b64(auStack_a4,param_1);
  uStack_d8 = 0;
  uStack_d4 = 0;
  pcStack_d0 = (char *)0x0;
  do {
    piVar2 = (int *)func_0x0c35d1a6(&uStack_ac,&uStack_d8,param_3);
    if ((*(uint *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x10) & 5) != 0) {
      func_0x0c0761d8(&uStack_d8);
      func_0x0c07b5e0(&uStack_ac);
      return;
    }
    uVar3 = uStack_d4;
    if ((uStack_d8 & 1) == 0) {
      pcVar5 = (char *)((int)&uStack_d8 + 1);
      pcVar7 = pcVar5;
      if (param_4 != 0) goto LAB_0c3946be;
LAB_0c3946e8:
      uVar3 = (uint)((byte)uStack_d8 >> 1);
    }
    else {
      pcVar5 = pcStack_d0;
      pcVar7 = pcStack_d0;
      if (param_4 != 0) {
LAB_0c3946be:
        uVar4 = uStack_d4;
        if ((uStack_d8 & 1) == 0) {
          uVar4 = (uint)((byte)uStack_d8 >> 1);
        }
        pcVar1 = pcVar7;
        do {
          pcVar5 = pcVar1;
          if (pcVar7 + uVar4 <= pcVar5) break;
          pcVar1 = pcVar5 + 1;
        } while (*pcVar5 == ' ');
        if ((uStack_d8 & 1) == 0) goto LAB_0c3946e8;
      }
    }
    func_0x0c375574(&uStack_cc,pcVar5,pcVar7 + uVar3);
    puVar9 = (undefined4 *)param_2[1];
    puVar6 = (undefined4 *)param_2[2];
    if (puVar9 < puVar6) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uStack_cc;
        puVar9[1] = uStack_c8;
        puVar9[2] = uStack_c4;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
      }
      param_2[1] = (int)(puVar9 + 3);
    }
    else {
      iVar11 = *param_2;
      iVar10 = -0x55555555;
      iVar8 = ((int)puVar9 - iVar11 >> 2) * -0x55555555;
      uVar3 = iVar8 + 1;
      uVar12 = CONCAT44(0x15555555,uVar3);
      if (0x15555555 < uVar3) {
        iVar11 = 0xc39470d;
        uVar12 = func_0x0c064b80();
      }
      uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
      if (((uint)((int)puVar6 - iVar11) < 0x7fffffed) &&
         (uVar3 = iVar10 * ((int)puVar6 - iVar11 >> 2) * 2, uVar3 < (uint)uVar12)) {
        uVar3 = (uint)uVar12;
      }
      func_0x0c187e34(auStack_c0,uVar3,iVar8);
      if (puStack_b8 != (undefined4 *)0x0) {
        *puStack_b8 = uStack_cc;
        puStack_b8[1] = uStack_c8;
        puStack_b8[2] = uStack_c4;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
      }
      puStack_b8 = puStack_b8 + 3;
      func_0x0c187908(param_2,auStack_c0);
      func_0x0c1878e0(auStack_c0);
    }
    func_0x0c0761d8(&uStack_cc);
  } while( true );
}


