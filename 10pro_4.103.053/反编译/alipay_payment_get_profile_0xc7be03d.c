// alipay_payment_get_profile @ 0xc7be03d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_payment_get_profile(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uStack_24;
  
  uVar3 = _DAT_0c7be1d4;
  piVar1 = _DAT_0c7be1b4;
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c7be1d8,_DAT_0c7be1b8,_DAT_0c7be1d4);
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c7be1bc,_DAT_0c7be1b8,_DAT_0c7be1d4);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    iVar10 = func_0x0c596910(0x98);
    *piVar1 = iVar10;
    if (iVar10 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7be538,_DAT_0c7be528,uVar3);
      return;
    }
  }
  puVar11 = (undefined4 *)(iVar10 + 0x60);
  if (param_3 != puVar11) {
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    *puVar11 = *param_3;
    *(undefined4 *)(iVar10 + 100) = uVar4;
    *(undefined4 *)(iVar10 + 0x68) = uVar5;
    *(undefined4 *)(iVar10 + 0x6c) = uVar6;
    uVar4 = param_3[5];
    uVar5 = param_3[6];
    uVar6 = param_3[7];
    *(undefined4 *)(iVar10 + 0x70) = param_3[4];
    *(undefined4 *)(iVar10 + 0x74) = uVar4;
    *(undefined4 *)(iVar10 + 0x78) = uVar5;
    *(undefined4 *)(iVar10 + 0x7c) = uVar6;
    uVar4 = param_3[9];
    uVar5 = param_3[10];
    uVar6 = param_3[0xb];
    *(undefined4 *)(iVar10 + 0x80) = param_3[8];
    *(undefined4 *)(iVar10 + 0x84) = uVar4;
    *(undefined4 *)(iVar10 + 0x88) = uVar5;
    *(undefined4 *)(iVar10 + 0x8c) = uVar6;
    uVar4 = param_3[0xd];
    *(undefined4 *)(iVar10 + 0x90) = param_3[0xc];
    *(undefined4 *)(iVar10 + 0x94) = uVar4;
  }
  if (param_1 != 0) {
    *(undefined4 **)(param_1 + 0x44) = puVar11;
  }
  iVar2 = *(int *)(iVar10 + 0x58);
  *(undefined1 *)(iVar10 + 0x4c) = 0;
  if (iVar2 == 0) {
    uVar4 = func_0x0c7aa0ec(puVar11);
    *(undefined4 *)(iVar10 + 0x58) = uVar4;
    iVar10 = *piVar1;
    iVar2 = *(int *)(iVar10 + 0x58);
    if (iVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7be53c,_DAT_0c7be528,uVar3);
      return;
    }
  }
  *(undefined1 *)(iVar10 + 8) = 5;
  (**(code **)(iVar2 + 0x48))();
  iVar10 = *piVar1;
  puVar11 = *(undefined4 **)(iVar10 + 0x54);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)
              (**(code **)(*(int *)(iVar10 + 0x58) + 0x4c))(*(int *)(iVar10 + 0x58),0,param_2);
    if (puVar11 == (undefined4 *)0x0) {
      *(undefined4 *)(*piVar1 + 0x54) = 0;
LAB_0c7be476:
      func_0x0ca4ef40(3,0,_DAT_0c7be52c,_DAT_0c7be528,uVar3);
      return;
    }
    puVar11 = (undefined4 *)func_0x0c595db0(*puVar11);
    iVar10 = *piVar1;
    *(undefined4 **)(iVar10 + 0x54) = puVar11;
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c7be476;
  }
  *(undefined4 *)(iVar10 + 0x50) = *puVar11;
  *(int *)(iVar10 + 0x14) = param_1;
  *(int *)(iVar10 + 0x18) = param_2;
  *(undefined1 *)(iVar10 + 0x4b) = 1;
  uVar3 = func_0x0c89bdac(param_2,0);
  func_0x0c89bdd0(uVar3,_DAT_0c7be1c0);
  func_0x0c597290(uVar3,3,0xffffffec,10);
  func_0x0c7a2cc8(*(undefined4 *)(*piVar1 + 0x50));
  func_0x0c5964b8(param_2,0x10);
  iVar10 = *piVar1;
  iVar2 = *(int *)(iVar10 + 0x54);
  if (*(char *)(iVar2 + 0xe) != '\0') {
    iVar10 = *(int *)(iVar10 + 0x58);
    goto LAB_0c7be11a;
  }
  if (*(int *)(iVar10 + 0x18) == 0) {
    uVar3 = _DAT_0c7be530;
LAB_0c7be48a:
    func_0x0ca4ef40(3,0,_DAT_0c7be534,_DAT_0c7be528,uVar3);
LAB_0c7be498:
    iVar7 = *piVar1;
  }
  else {
    *(undefined1 *)(iVar10 + 0x48) = *(undefined1 *)(iVar2 + 6);
    *(undefined1 *)(iVar10 + 0x40) = *(undefined1 *)(iVar2 + 5);
    uVar3 = func_0x0c5965a8();
    iVar7 = *piVar1;
    *(undefined4 *)(iVar10 + 0x34) = uVar3;
    iVar10 = *(int *)(iVar7 + 0x34);
    if (iVar10 != 0) {
      if (*(char *)(iVar7 + 0x48) == '\0') {
        func_0x0c7bd810(iVar10,*(undefined1 *)(iVar2 + 5));
      }
      else {
        *(undefined1 *)(iVar7 + 0x49) = 1;
        func_0x0c7bd810(iVar10,*(undefined1 *)(iVar2 + 5),1);
        func_0x0c7bd8a0();
      }
      func_0x0c597290(*(undefined4 *)(*piVar1 + 0x34),2,0,0x4c);
      func_0x0c596cf0(*(undefined4 *)(*piVar1 + 0x34),2);
      func_0x0c595e50(*(undefined4 *)(*piVar1 + 0x34),_DAT_0c7be500,7,0);
      iVar7 = *piVar1;
      uVar3 = func_0x0c597170(*(undefined4 *)(iVar7 + 0x18));
      iVar10 = *piVar1;
      *(undefined4 *)(iVar7 + 0x28) = uVar3;
      if (*(int *)(iVar10 + 0x28) != 0) {
        func_0x0c5964c0(*(int *)(iVar10 + 0x28),0x118);
        func_0x0c596ca0(*(undefined4 *)(*piVar1 + 0x28),3);
        func_0x0c909364(*(undefined4 *)(*piVar1 + 0x28),_DAT_0c7be504,0xff,0);
        func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0x28),0xffffff,0);
        func_0x0c595b38(*(undefined4 *)(*piVar1 + 0x28),2,0);
        iVar10 = *piVar1;
        if (*(char *)(*(int *)(iVar10 + 0x54) + 8) == '\0') {
          iVar10 = func_0x0c782610(*(undefined4 *)(iVar10 + 0x50));
          if (iVar10 != 0) {
            uVar3 = *(undefined4 *)(*piVar1 + 0x28);
            iVar10 = func_0x0ca41974();
            goto LAB_0c7be2da;
          }
        }
        else {
          puVar11 = (undefined4 *)
                    (**(code **)(*(int *)(iVar10 + 0x58) + 0x50))
                              (*(int *)(iVar10 + 0x58),0,*(undefined4 *)(iVar10 + 0x28));
          if ((puVar11 == (undefined4 *)0x0) || (iVar10 = func_0x0c595db0(*puVar11), iVar10 == 0)) {
            uVar3 = *(undefined4 *)(*piVar1 + 0x28);
            iVar10 = _DAT_0c7be7bc;
          }
          else {
            uStack_24 = CONCAT31((int3)(uStack_24 >> 8),*(undefined1 *)(iVar10 + 1)) & 0xffff00ff;
            iVar10 = func_0x0c77e410(uStack_24);
            if (iVar10 == 0) {
              iVar10 = _DAT_0c7be508;
            }
            else {
            }
            uVar3 = *(undefined4 *)(*piVar1 + 0x28);
          }
LAB_0c7be2da:
          func_0x0c595c20(uVar3,iVar10);
        }
        func_0x0c596ac8(*(undefined4 *)(*piVar1 + 0x28),*(undefined4 *)(*piVar1 + 0x34),0xe,0,0x16);
        iVar10 = *piVar1;
      }
      uVar3 = *(undefined4 *)(iVar10 + 0x18);
      if (*(char *)(iVar2 + 8) != '\0') {
        iVar2 = *(int *)(iVar10 + 0x58);
        if ((iVar2 == 0) || (*(int *)(iVar10 + 0x54) == 0)) {
          uVar3 = _DAT_0c7be7c0;
          goto LAB_0c7be48a;
        }
        puVar11 = (undefined4 *)(**(code **)(iVar2 + 0x50))(iVar2,0,uVar3);
        uVar4 = 0;
        if (puVar11 != (undefined4 *)0x0) {
          uVar4 = func_0x0c595db0(*puVar11);
        }
        iVar10 = func_0x0c5965a8(uVar3);
        if (iVar10 != 0) {
          func_0x0c5963e8(iVar10,_DAT_0c7be7b8);
          func_0x0c596cf0(iVar10,2);
          func_0x0c5964b8(iVar10,0x400);
          func_0x0c597290(iVar10,5,0,0xfffffffa);
          iVar2 = *piVar1;
          if (*(char *)(*(int *)(iVar2 + 0x54) + 9) == '\0') {
            func_0x0c595e50(iVar10,_DAT_0c7be91c,7);
            iVar2 = *piVar1;
          }
          *(undefined4 *)(iVar10 + 0x18) = uVar4;
          iVar10 = *(int *)(iVar2 + 0x58);
          goto LAB_0c7be11a;
        }
        goto LAB_0c7be498;
      }
      if (*(int *)(iVar10 + 0x54) != 0) {
        iVar10 = func_0x0c8753e0(uVar3);
        if (iVar10 != 0) {
          func_0x0c596f60(iVar10,0,0);
          func_0x0c596248(iVar10,0x5c,0x58);
          func_0x0c875458(iVar10,_DAT_0c7be50c);
          if ((*(uint *)(*(int *)(*piVar1 + 0x54) + 0xc) & 0xff00ffff) == 0) {
            uVar4 = 5;
            uVar3 = 0;
          }
          else {
            uVar3 = 6;
            uVar4 = 4;
          }
          func_0x0c597290(iVar10,uVar4,uVar3,0xfffffffc);
          func_0x0c5964b8(iVar10,0x400);
          func_0x0c595e50(iVar10,_DAT_0c7be510,7,0);
        }
        iVar10 = *piVar1;
        uVar3 = *(undefined4 *)(iVar10 + 0x18);
      }
      if (*(int *)(iVar10 + 0x58) == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c7be7cc,_DAT_0c7be7c8,_DAT_0c7be7c4);
LAB_0c7be444:
        iVar8 = *piVar1;
        if (*(char *)(iVar2 + 0xd) == '\0') goto LAB_0c7be450;
LAB_0c7be6a2:
        iVar10 = *(int *)(iVar8 + 0x58);
        if (iVar10 != 0) {
          if ((*(int *)(iVar8 + 0x18) == 0) || (*(int *)(iVar8 + 0x20) != 0)) goto LAB_0c7be11a;
          uVar3 = func_0x0c8753e0(*(int *)(iVar8 + 0x18));
          iVar7 = *piVar1;
          *(undefined4 *)(iVar8 + 0x20) = uVar3;
          if (*(int *)(iVar7 + 0x20) != 0) {
            func_0x0c597290(*(int *)(iVar7 + 0x20),6,0xfffffffa,0xfffffffc);
            func_0x0c596248(*(undefined4 *)(*piVar1 + 0x20),0xe4,0x58);
            func_0x0c8755f8(*(undefined4 *)(*piVar1 + 0x20),_DAT_0c7be7a8);
            func_0x0c5964d0(*(undefined4 *)(*piVar1 + 0x20),0xffffff,0);
            func_0x0c596f60(*(undefined4 *)(*piVar1 + 0x20),0x26,0);
            func_0x0c90cda8(*(undefined4 *)(*piVar1 + 0x20));
            func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0x20),0x400);
            func_0x0c595e50(*(undefined4 *)(*piVar1 + 0x20),_DAT_0c7be7d0,7,0);
            iVar10 = func_0x0c597170(*(undefined4 *)(*piVar1 + 0x20));
            if (iVar10 != 0) {
              func_0x0c909364(iVar10,_DAT_0c7be7b0,0xff,0);
              func_0x0c597290(iVar10,9,0,0);
              func_0x0c5966a0(iVar10,0xffffff,0);
              func_0x0c595b38(iVar10,2,0);
              func_0x0c596ca0(iVar10,0);
              uVar3 = func_0x0ca41974(_DAT_0c7be7d4);
              func_0x0c595c20(iVar10,uVar3);
              iVar10 = *(int *)(*piVar1 + 0x58);
              (**(code **)(iVar10 + 0x74))(iVar10,_DAT_0c7be7d8,*(undefined4 *)(*piVar1 + 0x20),0);
              iVar10 = *(int *)(*piVar1 + 0x58);
              goto LAB_0c7be11a;
            }
            goto LAB_0c7be498;
          }
          goto LAB_0c7be49a;
        }
      }
      else {
        uVar3 = func_0x0c595bb0(uVar3);
        *(undefined4 *)(iVar10 + 0x38) = uVar3;
        iVar8 = *piVar1;
        if (*(int *)(iVar8 + 0x38) != 0) {
          func_0x0c597388();
          func_0x0c596248(*(undefined4 *)(*piVar1 + 0x38),_DAT_0c7be514);
          func_0x0c596128(*(undefined4 *)(*piVar1 + 0x38),0);
          func_0x0c595d68(*(undefined4 *)(*piVar1 + 0x38),2,2);
          func_0x0c597180(*(undefined4 *)(*piVar1 + 0x38),6,0);
          func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0x38),0x10);
          func_0x0c597290(*(undefined4 *)(*piVar1 + 0x38),5,0,0xffffff95);
          iVar10 = func_0x0c5965a8(*(undefined4 *)(*piVar1 + 0x38));
          if (iVar10 != 0) {
            func_0x0c5963e8(iVar10,_DAT_0c7be518);
            iVar10 = *piVar1;
            uVar3 = func_0x0c597170(*(undefined4 *)(iVar10 + 0x38));
            *(undefined4 *)(iVar10 + 0x30) = uVar3;
            iVar8 = *piVar1;
            if (*(int *)(iVar8 + 0x30) == 0) goto LAB_0c7be698;
            func_0x0c909364(*(int *)(iVar8 + 0x30),_DAT_0c7be51c,0xff,0);
            func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0x30),0xffffff,0);
            func_0x0c596868(*(undefined4 *)(*piVar1 + 0x30),0x99,0);
            func_0x0c596ca0(*(undefined4 *)(*piVar1 + 0x30),1);
            iVar10 = *(int *)(*piVar1 + 0x58);
            (**(code **)(iVar10 + 0x68))(iVar10,_DAT_0c7be520,*(undefined4 *)(*piVar1 + 0x30),0);
            iVar10 = *(int *)(*piVar1 + 0x58);
            (**(code **)(iVar10 + 0x6c))(iVar10,_DAT_0c7be524,*(undefined4 *)(*piVar1 + 0x38),0);
          }
          goto LAB_0c7be444;
        }
LAB_0c7be698:
        if (*(char *)(iVar2 + 0xd) != '\0') goto LAB_0c7be6a2;
LAB_0c7be450:
        if (*(int *)(iVar8 + 0x50) != 0xd0) {
          cVar9 = '\0';
          if ((*(int *)(iVar8 + 0x54) == 0) ||
             (cVar9 = *(char *)(*(int *)(iVar8 + 0x54) + 0xc), cVar9 == '\0')) {
            iVar10 = iVar8;
          }
          else {
            uVar3 = func_0x0c8753e0(*(undefined4 *)(iVar8 + 0x18));
            func_0x0c597290(uVar3,6,0xfffffffa,0xfffffffc);
            func_0x0c596248(uVar3,0xe4,0x58);
            func_0x0c8755f8(uVar3,_DAT_0c7be7a8);
            func_0x0c5964d0(uVar3,0xffffff,0);
            func_0x0c596f60(uVar3,0x26,0);
            func_0x0c90cda8(uVar3);
            func_0x0c5964b8(uVar3,0x400);
            func_0x0c595e50(uVar3,_DAT_0c7be7ac,7,0);
            uVar3 = func_0x0c597170(uVar3);
            func_0x0c909364(uVar3,_DAT_0c7be7b0,0xff,0);
            func_0x0c597290(uVar3,9,0);
            func_0x0c5966a0(uVar3,0xffffff,0);
            func_0x0c595b38(uVar3,2,0);
            uVar4 = func_0x0ca41974(_DAT_0c7be7b4);
            func_0x0c595c20(uVar3,uVar4);
            func_0x0c596ca0(uVar3,0);
            iVar10 = *piVar1;
          }
          *(char *)(iVar8 + 0x4a) = cVar9;
          iVar10 = *(int *)(iVar10 + 0x58);
          goto LAB_0c7be11a;
        }
        iVar10 = *(int *)(iVar8 + 0x58);
        if (iVar10 != 0) {
          if (*(int *)(iVar8 + 0x24) != 0) goto LAB_0c7be11a;
          uVar3 = func_0x0c8753e0(*(undefined4 *)(iVar8 + 0x18));
          iVar7 = *piVar1;
          *(undefined4 *)(iVar8 + 0x24) = uVar3;
          if (*(int *)(iVar7 + 0x24) != 0) {
            func_0x0c597290(*(int *)(iVar7 + 0x24),6,0xfffffffa,0xfffffffc);
            func_0x0c596248(*(undefined4 *)(*piVar1 + 0x24),0xe4,0x58);
            func_0x0c8755f8(*(undefined4 *)(*piVar1 + 0x24),_DAT_0c7be90c);
            func_0x0c5964d0(*(undefined4 *)(*piVar1 + 0x24),0xffffff,0);
            func_0x0c596f60(*(undefined4 *)(*piVar1 + 0x24),0x26,0);
            func_0x0c90cda8(*(undefined4 *)(*piVar1 + 0x24));
            func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0x24),0x400);
            func_0x0c595e50(*(undefined4 *)(*piVar1 + 0x24),_DAT_0c7be910,7,0);
            iVar10 = func_0x0c597170(*(undefined4 *)(*piVar1 + 0x24));
            if (iVar10 != 0) {
              func_0x0c5964c0(iVar10,0xd2);
              func_0x0c909364(iVar10,_DAT_0c7be914,0xff,0);
              func_0x0c5966a0(iVar10,0xffffff,0);
              func_0x0c595b38(iVar10,2,0);
              func_0x0c5975c0(iVar10,0,0);
              func_0x0c595bc8(iVar10,0,0);
              func_0x0c596568(iVar10,0,0);
              func_0x0c595d88(iVar10,0,0);
              func_0x0c597290(iVar10,9,0,0);
              func_0x0c5f3968(iVar10);
              (**(code **)(*(int *)(*piVar1 + 0x58) + 0x78))
                        (*(int *)(*piVar1 + 0x58),_DAT_0c7be918,iVar10,0);
              iVar10 = *(int *)(*piVar1 + 0x58);
              goto LAB_0c7be11a;
            }
            goto LAB_0c7be498;
          }
          goto LAB_0c7be49a;
        }
      }
      iVar10 = 0;
      goto LAB_0c7be11a;
    }
  }
LAB_0c7be49a:
  iVar10 = *(int *)(iVar7 + 0x58);
LAB_0c7be11a:
  (**(code **)(iVar10 + 0x10))();
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x18))(*(int *)(*piVar1 + 0x58),1);
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x7c))(*(int *)(*piVar1 + 0x58),_DAT_0c7be1c4,param_2,0);
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x80))(*(int *)(*piVar1 + 0x58),_DAT_0c7be1c8,param_2,0);
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x54))(*(int *)(*piVar1 + 0x58),_DAT_0c7be1cc,param_2,0);
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x5c))(*(int *)(*piVar1 + 0x58),_DAT_0c7be1d0,param_2,0);
  (**(code **)(*(int *)(*piVar1 + 0x58) + 0x2c))();
  *(undefined1 *)(*piVar1 + 0x4c) = 1;
  return;
}


