// alipay_get_dev_companyName @ 0xc7ed18d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_get_dev_companyName(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 **ppuVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  piVar4 = piRam0c7ecd70;
  piVar3 = piRam0c7eca54;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar7 = func_0x0ca4ef40(3,0,_DAT_0c7ed1f0,_DAT_0c7ed1ec);
    return iVar7;
  }
  uVar11 = *param_4;
  if (uVar11 < 0x21) {
    if (uVar11 < 9) {
      return param_1;
    }
    uVar11 = _DAT_0c7ed1e0 >> (uVar11 - 9 & 0xff);
  }
  else {
    if (0x1e < uVar11 - 0x32) {
      return param_1;
    }
    uVar11 = _DAT_0c7ed1e4 >> (uVar11 - 0x32 & 0xff);
  }
  if (-1 < (int)(uVar11 << 0x1f)) {
    return param_1;
  }
  switch(*param_4) {
  case 9:
    ppuVar8 = &puStack_68;
    func_0x0c596e18(ppuVar8,0,0x40);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xd8))(*(int *)(*piVar3 + 0x14),9,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xec))
              (*(int *)(*piVar3 + 0x14),puStack_70,*param_4,4,&puStack_6c);
    uStack_74 = uStack_74 & 0xffffff00;
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xe8))(*(int *)(*piVar3 + 0x14),puStack_70,&uStack_74);
    puVar5 = (undefined4 *)((uint)param_3 & 0xff);
    if (param_3 == (undefined4 *)0x0) {
      uVar12 = func_0x0ca41974(uRam0c7eca4c);
      uVar11 = uStack_74 & 0xff ^ 1;
      uStack_74 = CONCAT31(uStack_74._1_3_,(char)uVar11);
      ppuVar8 = (undefined4 **)0x0;
    }
    else {
      uVar12 = func_0x0c7782f4(puVar5);
      func_0x0c77836c(puVar5,ppuVar8,0x40);
      if (puVar5 != puStack_6c) {
        uStack_74 = uStack_74 & 0xffffff00;
      }
      if (param_3 == (undefined4 *)0x6) {
        iVar7 = func_0x0c7ec34c(param_1,param_2,0,0,param_4,0,9,uRam0c7ed0a0,6);
        func_0x0c7ec4d8(iVar7,param_2,*param_4);
        return iVar7;
      }
      uVar11 = uStack_74 & 0xff;
    }
    param_2 = func_0x0c7ec34c(param_1,param_2,uVar12,ppuVar8,param_4,uVar11,5,uRam0c7eca50,puVar5);
    break;
  case 0xb:
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 6;
    puStack_70 = (undefined4 *)0x54;
    uStack_74 = 0;
    uStack_7c = (uint)uStack_7c._1_3_ << 8;
    puStack_68 = param_3;
    (**(code **)(*(int *)(*piRam0c7eca54 + 0x14) + 0xf0))
              (*(int *)(*piRam0c7eca54 + 0x14),&puStack_68,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xd8))(*(int *)(*piVar3 + 0x14),puStack_70,&puStack_6c);
    uVar11 = func_0x0c7a0e3c(puStack_6c,puStack_70,9);
    uStack_78 = uVar11;
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xdc))(*(int *)(*piVar3 + 0x14),puStack_6c,&uStack_74);
    (**(code **)(*(int *)(*piVar3 + 0x14) + 0xe8))(*(int *)(*piVar3 + 0x14),puStack_6c,&uStack_7c);
    param_2 = func_0x0c7ec34c(param_1,param_2,uVar11,uStack_74,param_4,uStack_7c & 0xff,5,
                              uRam0c7eca48,puStack_70);
    if ((param_2 != 0) && (iVar7 = func_0x0c595bb0(), iVar7 != 0)) {
      func_0x0c596248(iVar7,1,0x30);
      func_0x0c597288(iVar7,0,0);
      func_0x0c597238(iVar7,1,0);
LAB_0c7eca20:
      func_0x0c5964d0(iVar7,0x444444,0);
      func_0x0c597290(iVar7,7,0xff,0);
      return param_2;
    }
    break;
  case 0x13:
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 3;
    uStack_74 = 0x54;
    uStack_78 = 0;
    uStack_7c = (uint)uStack_7c._1_3_ << 8;
    puStack_68 = param_3;
    (**(code **)(*(int *)(*piRam0c7ecd70 + 0x14) + 0xf0))
              (*(int *)(*piRam0c7ecd70 + 0x14),&puStack_68,&uStack_74);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xd8))(*(int *)(*piVar4 + 0x14),uStack_74,&puStack_6c);
    if (puStack_6c != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c7a0e3c(puStack_6c,uStack_74,9);
      puStack_70 = puVar5;
      (**(code **)(*(int *)(*piVar4 + 0x14) + 0xdc))(*(int *)(*piVar4 + 0x14),puStack_6c,&uStack_78)
      ;
      (**(code **)(*(int *)(*piVar4 + 0x14) + 0xe8))(*(int *)(*piVar4 + 0x14),puStack_6c,&uStack_7c)
      ;
      param_2 = func_0x0c7ec34c(param_1,param_2,puVar5,uStack_78,param_4,uStack_7c & 0xff,5,
                                _DAT_0c7ecd64,uStack_74);
      if (param_2 != 0) {
        if (param_3 != (undefined4 *)0x0) {
          return param_2;
        }
        iVar7 = func_0x0c595bb0();
        if (iVar7 == 0) {
          return param_2;
        }
        func_0x0c596248(iVar7,1,0x30);
        func_0x0c597288(iVar7,0,0);
        func_0x0c597238(iVar7,1,0);
        goto LAB_0c7eca20;
      }
    }
    goto LAB_0c7ece78;
  case 0x18:
    if ((undefined4 *)0x2 < param_3) {
      return param_2;
    }
    ppuVar8 = &puStack_68;
    func_0x0c596e18(ppuVar8,0,0x40);
    puVar5 = (undefined4 *)(uint)*(byte *)(iRam0c7eca3c + (int)param_3);
    uVar12 = func_0x0ca41990(*puRam0c7eca40,puRam0c7eca40[1],puVar5);
    piVar3 = piRam0c7eca54;
    func_0x0ca46938(ppuVar8,0x40,uVar12,puVar5);
    puStack_70 = (undefined4 *)0x0;
    iVar7 = *(int *)(*piVar3 + 0x14);
    (**(code **)(iVar7 + 0xd8))(iVar7,0x18,&puStack_70);
    if (puStack_70 == (undefined4 *)0x0) {
      cVar9 = false;
    }
    else {
      puStack_6c = (undefined4 *)0x0;
      iVar7 = *(int *)(*piVar3 + 0x14);
      (**(code **)(iVar7 + 0xec))(iVar7,puStack_70,*param_4,4,&puStack_6c);
      cVar9 = puStack_6c == puVar5;
    }
    uVar12 = uRam0c7eca44;
    goto code_r0x0c7ec7b8;
  case 0x1c:
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 4;
    puStack_68 = param_3;
    if ((*(int *)(*piRam0c7ecd70 + 0xc) == 0xd0) && ((int)param_3 < 3)) {
      puStack_68 = (undefined4 *)(2 - (int)param_3);
    }
    uStack_78 = 0x54;
    iVar7 = *(int *)(*piRam0c7ecd70 + 0x14);
    (**(code **)(iVar7 + 0xf0))(iVar7,&puStack_68,&uStack_78);
    uStack_74 = 0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xd8))(*(int *)(*piVar4 + 0x14),uStack_78,&uStack_74);
    if (uStack_74 != 0) {
      puVar5 = (undefined4 *)func_0x0c7a0e3c(uStack_74,uStack_78,9);
      puStack_70 = (undefined4 *)0x0;
      puStack_6c = puVar5;
      (**(code **)(*(int *)(*piVar4 + 0x14) + 0xdc))(*(int *)(*piVar4 + 0x14),uStack_74,&puStack_70)
      ;
      uStack_7c = uStack_7c & 0xffffff00;
      (**(code **)(*(int *)(*piVar4 + 0x14) + 0xe8))(*(int *)(*piVar4 + 0x14),uStack_74,&uStack_7c);
      param_2 = func_0x0c7ec34c(param_1,param_2,puVar5,puStack_70,param_4,uStack_7c & 0xff,5,
                                _DAT_0c7ecd64,uStack_78);
      if (param_2 != 0) {
        if (uStack_78 == 0x44) {
          return param_2;
        }
        iVar7 = func_0x0c595bb0();
        if (iVar7 == 0) {
          return param_2;
        }
        func_0x0c596248(iVar7,1,0x30);
        func_0x0c597288(iVar7,0,0);
        func_0x0c597238(iVar7,1,0);
        goto LAB_0c7eca20;
      }
    }
LAB_0c7ece78:
    param_2 = 0;
    break;
  case 0x20:
    ppuVar8 = &puStack_68;
    func_0x0c596e18(ppuVar8,0,0x40);
    uStack_74 = 0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xd8))(*(int *)(*piVar4 + 0x14),0x20,&uStack_74);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xec))
              (*(int *)(*piVar4 + 0x14),uStack_74,*param_4,4,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xec))
              (*(int *)(*piVar4 + 0x14),uStack_74,*param_4,0xe,&puStack_6c);
    if (1 < (int)param_3) {
      if (param_3 != (undefined4 *)0x2) {
        iVar7 = func_0x0c7ec34c(param_1,param_2,0,0,param_4,0,9,uRam0c7ecd68,*param_4);
        func_0x0c5964b8(iVar7,7);
        func_0x0c7ec4d8(iVar7,param_2,*param_4);
        uVar12 = func_0x0c5f779c(iVar7);
        func_0x0c597290(uVar12,9,0,0);
        return iVar7;
      }
      puVar5 = puStack_6c;
      if (puStack_6c == (undefined4 *)0x0) {
        puVar5 = puStack_70;
      }
      func_0x0c7a15d8(puVar5,*param_4,ppuVar8,0x40);
      puVar5 = puStack_6c;
      if (puStack_6c == (undefined4 *)0x0) {
        puVar5 = puStack_70;
      }
      if ((undefined4 *)(uint)*(ushort *)(*piVar4 + 6) == puVar5) {
        ppuVar8 = (undefined4 **)0x0;
      }
      else if (puVar5 == (undefined4 *)(uint)*(ushort *)(*piVar4 + 8)) {
        ppuVar8 = (undefined4 **)0x0;
      }
      uVar12 = func_0x0ca41974(uRam0c7ed0a4);
      if ((undefined4 *)(uint)*(ushort *)(*piVar4 + 6) == puStack_70) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        if ((undefined4 *)(uint)*(ushort *)(*piVar4 + 8) != puStack_70) {
          uVar6 = 1;
        }
      }
      param_2 = func_0x0c7ec34c(param_1,param_2,uVar12,ppuVar8,param_4,uVar6,5,uRam0c7ed0a8,*param_4
                               );
      if (param_2 == 0) {
        return 0;
      }
      iVar7 = func_0x0c595bb0();
      if (iVar7 == 0) {
        return param_2;
      }
      func_0x0c596248(iVar7,1,0x30);
      func_0x0c597288(iVar7,0);
      func_0x0c597238(iVar7,1,0);
      goto LAB_0c7eca20;
    }
    func_0x0c7a15d8(*(undefined2 *)(*piVar4 + (int)param_3 * 2 + 6),*param_4,ppuVar8,0x40);
    cVar1 = *(char *)(*piVar4 + 0x18);
    bVar2 = (undefined4 *)(uint)*(ushort *)((int)param_3 * 2 + *piVar4 + 6) == puStack_70;
    cVar9 = bVar2;
    if ((param_3 == (undefined4 *)0x0) && (cVar9 = cVar1, cVar1 == '\0')) {
      cVar9 = bVar2;
    }
    uVar12 = uRam0c7ed0c0;
    goto code_r0x0c7ec7b8;
  case 0x45:
    func_0x0c596e18(&puStack_68,0,0x40);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xd8))(*(int *)(*piVar4 + 0x14),0x45,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(*piVar4 + 0x14) + 0xec))
              (*(int *)(*piVar4 + 0x14),puStack_70,*param_4,4,&puStack_6c);
    if (param_3 == (undefined4 *)0x0) {
      if (param_2 == 0) {
        param_2 = func_0x0c7ec4d8(param_1,0,*param_4);
        func_0x0c596cf0(param_1,0x10);
        if (param_2 == 0) {
          return 0;
        }
      }
      func_0x0c595b38(param_2,2,0);
      func_0x0c597290(param_2,9,0);
      return param_2;
    }
    if ((int)param_3 < 10) {
      uVar12 = func_0x0c79f580(param_3);
      uVar6 = func_0x0ca41990(uRam0c7ed0b0,uRam0c7ed0ac,param_3);
      func_0x0ca46938(&puStack_68,0x40,uVar6,param_3,uVar12);
      iVar7 = *piVar4;
      if (*(char *)(iVar7 + 0x20) == '\0') {
        ppuVar8 = &puStack_68;
        cVar9 = false;
        if (param_3 == puStack_6c) {
          cVar9 = true;
          *(undefined4 **)(iVar7 + 0x1c) = param_3;
        }
      }
      else {
        ppuVar8 = &puStack_68;
        cVar9 = *(undefined4 **)(iVar7 + 0x1c) == param_3;
      }
    }
    else {
      ppuVar8 = (undefined4 **)0x0;
      cVar9 = false;
    }
    uVar12 = uRam0c7ecd6c;
code_r0x0c7ec7b8:
    param_2 = func_0x0c7ec34c(param_1,param_2,ppuVar8,0,param_4,cVar9,5,uVar12,param_3);
    break;
  case 0x4c:
    uVar11 = 0;
    uStack_64 = 0;
    uStack_60 = 0x4c;
    uStack_5c = 1;
    puStack_70 = (undefined4 *)0x0;
    uStack_78 = uStack_78 & 0xffffff00;
    puStack_6c = (undefined4 *)0x0;
    puStack_68 = param_3;
    iVar7 = func_0x0c798604(&puStack_68);
    piVar3 = piRam0c7ed0b8;
    if (iVar7 == 0) {
      uVar11 = func_0x0ca41974(uRam0c7ed0b4);
      uStack_74 = uStack_74 & 0xffffff00;
      (**(code **)(*(int *)(*piRam0c7ed0b8 + 0x14) + 0xfc))
                (*(int *)(*piRam0c7ed0b8 + 0x14),0x4c,&uStack_74);
      uVar10 = uStack_74 & 0xff ^ 1;
      uStack_78 = CONCAT31(uStack_78._1_3_,(char)uVar10);
      uVar12 = 0;
      uVar6 = uRam0c7ed0bc;
    }
    else if (iVar7 == 1) {
      uStack_60 = 0x4c;
      puStack_68 = (undefined4 *)((int)param_3 + -1);
      (**(code **)(*(int *)(*piRam0c7ed0b8 + 0x14) + 0xf4))
                (*(int *)(*piRam0c7ed0b8 + 0x14),&puStack_68,&puStack_6c);
      if (puStack_6c == (undefined4 *)0x0) {
        uVar10 = uStack_78 & 0xff;
        uVar12 = 0;
        uVar11 = 0;
        uVar6 = uRam0c7ed09c;
      }
      else {
        uVar12 = *puStack_6c;
        uVar11 = func_0x0c7a0e3c(puStack_6c,uVar12,9);
        iVar7 = *(int *)(*piVar3 + 0x14);
        uStack_7c = uVar11;
        (**(code **)(iVar7 + 0xdc))(iVar7,puStack_6c,&puStack_70);
        iVar7 = *(int *)(*piVar3 + 0x14);
        (**(code **)(iVar7 + 0xe8))(iVar7,puStack_6c,&uStack_78);
        uVar10 = uStack_78 & 0xff;
        uVar6 = uRam0c7ed09c;
      }
    }
    else {
      uVar12 = 0;
      uVar10 = uStack_78 & 0xff;
      uVar6 = uRam0c7ed09c;
    }
    param_2 = func_0x0c7ec34c(param_1,param_2,uVar11,puStack_70,param_4,uVar10,5,uVar6,uVar12);
    if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) &&
       (iVar7 = func_0x0c595bb0(), iVar7 != 0)) {
      func_0x0c596248(iVar7,1,0x30);
      func_0x0c597288(iVar7,0);
      func_0x0c597238(iVar7,1,0);
      goto LAB_0c7eca20;
    }
    break;
  case 0x50:
    uStack_64 = 0;
    uStack_60 = 0x50;
    puStack_70 = (undefined4 *)0x0;
    uStack_5c = 0;
    puStack_68 = param_3;
    (**(code **)(*(int *)(*piRam0c7eca54 + 0x14) + 0xf4))
              (*(int *)(*piRam0c7eca54 + 0x14),&puStack_68,&puStack_70);
    if (puStack_70 != (undefined4 *)0x0) {
      uVar11 = func_0x0c7a0e3c(puStack_70,*puStack_70,9);
      puStack_6c = (undefined4 *)0x0;
      uStack_74 = uVar11;
      (**(code **)(*(int *)(*piVar3 + 0x14) + 0xdc))
                (*(int *)(*piVar3 + 0x14),puStack_70,&puStack_6c);
      uStack_78 = uStack_78 & 0xffffff00;
      (**(code **)(*(int *)(*piVar3 + 0x14) + 0xe8))(*(int *)(*piVar3 + 0x14),puStack_70,&uStack_78)
      ;
      param_2 = func_0x0c7ec34c(param_1,param_2,uVar11,puStack_6c,param_4,uStack_78 & 0xff,5,
                                uRam0c7eca48,*puStack_70);
      if ((param_2 != 0) && (iVar7 = func_0x0c595bb0(), iVar7 != 0)) {
        func_0x0c596248(iVar7,1,0x30);
        func_0x0c597288(iVar7,0,0);
        func_0x0c597238(iVar7,1,0);
        goto LAB_0c7eca20;
      }
    }
  }
  return param_2;
}


