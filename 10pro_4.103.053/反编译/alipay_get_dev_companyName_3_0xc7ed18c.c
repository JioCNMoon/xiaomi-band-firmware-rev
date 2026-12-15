// alipay_get_dev_companyName_3 @ 0xc7ed18c  (thumb)

int alipay_get_dev_companyName_3(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cca4838,0x2cc966e4);
    return iVar3;
  }
  uVar8 = *param_4;
  if (uVar8 < 0x21) {
    if (uVar8 < 9) {
      return param_1;
    }
    uVar8 = 0x888405 >> (uVar8 - 9 & 0xff);
  }
  else {
    if (0x1e < uVar8 - 0x32) {
      return param_1;
    }
    uVar8 = 0x44080001 >> (uVar8 - 0x32 & 0xff);
  }
  if (-1 < (int)(uVar8 << 0x1f)) {
    return param_1;
  }
  switch(*param_4) {
  case 9:
    ppuVar4 = &puStack_68;
    func_0x0c596e18(ppuVar4,0,0x40);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))(*(int *)(iRam20112310 + 0x14),9,&puStack_70)
    ;
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
              (*(int *)(iRam20112310 + 0x14),puStack_70,*param_4,4,&puStack_6c);
    uStack_74 = uStack_74 & 0xffffff00;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
              (*(int *)(iRam20112310 + 0x14),puStack_70,&uStack_74);
    puVar2 = (undefined4 *)((uint)param_3 & 0xff);
    if (param_3 == (undefined4 *)0x0) {
      uVar9 = FUN_0ca41974(0x2cc98df4);
      uVar8 = uStack_74 & 0xff ^ 1;
      uStack_74 = CONCAT31(uStack_74._1_3_,(char)uVar8);
      ppuVar4 = (undefined4 **)0x0;
    }
    else {
      uVar9 = FUN_0c7782f4(puVar2);
      FUN_0c77836c(puVar2,ppuVar4,0x40);
      if (puVar2 != puStack_6c) {
        uStack_74 = uStack_74 & 0xffffff00;
      }
      if (param_3 == (undefined4 *)0x6) {
        iVar3 = FUN_0c7ec34c(param_1,param_2,0,0,param_4,0,9,0xc7eb7ad,6);
        FUN_0c7ec4d8(iVar3,param_2,*param_4);
        return iVar3;
      }
      uVar8 = uStack_74 & 0xff;
    }
    param_2 = FUN_0c7ec34c(param_1,param_2,uVar9,ppuVar4,param_4,uVar8,5,0xc7eb7ad,puVar2);
    break;
  case 0xb:
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 6;
    puStack_70 = (undefined4 *)0x54;
    uStack_74 = 0;
    uStack_7c = (uint)uStack_7c._1_3_ << 8;
    puStack_68 = param_3;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xf0))
              (*(int *)(iRam20112310 + 0x14),&puStack_68,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),puStack_70,&puStack_6c);
    uVar8 = FUN_0c7a0e3c(puStack_6c,puStack_70,9);
    uStack_78 = uVar8;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xdc))
              (*(int *)(iRam20112310 + 0x14),puStack_6c,&uStack_74);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
              (*(int *)(iRam20112310 + 0x14),puStack_6c,&uStack_7c);
    param_2 = FUN_0c7ec34c(param_1,param_2,uVar8,uStack_74,param_4,uStack_7c & 0xff,5,0xc7eb9b1,
                           puStack_70);
    if ((param_2 != 0) && (iVar3 = func_0x0c595bb0(), iVar3 != 0)) {
      func_0x0c596248(iVar3,1,0x30);
      func_0x0c597288(iVar3,0,0);
      func_0x0c597238(iVar3,1,0);
code_r0x0c7eca20:
      func_0x0c5964d0(iVar3,0x444444,0);
      func_0x0c597290(iVar3,7,0xff,0);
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
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xf0))
              (*(int *)(iRam20112310 + 0x14),&puStack_68,&uStack_74);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),uStack_74,&puStack_6c);
    if (puStack_6c != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c7a0e3c(puStack_6c,uStack_74,9);
      puStack_70 = puVar2;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xdc))
                (*(int *)(iRam20112310 + 0x14),puStack_6c,&uStack_78);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
                (*(int *)(iRam20112310 + 0x14),puStack_6c,&uStack_7c);
      param_2 = FUN_0c7ec34c(param_1,param_2,puVar2,uStack_78,param_4,uStack_7c & 0xff,5,0xc7eb9f9,
                             uStack_74);
      if (param_2 != 0) {
        if (param_3 != (undefined4 *)0x0) {
          return param_2;
        }
        iVar3 = func_0x0c595bb0();
        if (iVar3 == 0) {
          return param_2;
        }
        func_0x0c596248(iVar3,1,0x30);
        func_0x0c597288(iVar3,0,0);
        func_0x0c597238(iVar3,1,0);
        goto code_r0x0c7eca20;
      }
    }
    goto code_r0x0c7ece78;
  case 0x18:
    if ((undefined4 *)0x2 < param_3) {
      return param_2;
    }
    ppuVar4 = &puStack_68;
    func_0x0c596e18(ppuVar4,0,0x40);
    puVar2 = (undefined4 *)(uint)*(byte *)(param_3 + 0xb379efd);
    uVar9 = FUN_0ca41990(uRam2cddd2d4,uRam2cddd2d8,puVar2);
    FUN_0ca46938(ppuVar4,0x40,uVar9,puVar2);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),0x18,&puStack_70);
    if (puStack_70 == (undefined4 *)0x0) {
      cVar6 = false;
    }
    else {
      puStack_6c = (undefined4 *)0x0;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
                (*(int *)(iRam20112310 + 0x14),puStack_70,*param_4,4,&puStack_6c);
      cVar6 = puStack_6c == puVar2;
    }
    uVar9 = 0xc7eb865;
    goto code_r0x0c7ec7b8;
  case 0x1c:
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 4;
    puStack_68 = param_3;
    if ((*(int *)(iRam20112310 + 0xc) == 0xd0) && ((int)param_3 < 3)) {
      puStack_68 = (undefined4 *)(2 - (int)param_3);
    }
    uStack_78 = 0x54;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xf0))
              (*(int *)(iRam20112310 + 0x14),&puStack_68,&uStack_78);
    uStack_74 = 0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),uStack_78,&uStack_74);
    if (uStack_74 != 0) {
      puVar2 = (undefined4 *)FUN_0c7a0e3c(uStack_74,uStack_78,9);
      puStack_70 = (undefined4 *)0x0;
      puStack_6c = puVar2;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xdc))
                (*(int *)(iRam20112310 + 0x14),uStack_74,&puStack_70);
      uStack_7c = uStack_7c & 0xffffff00;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
                (*(int *)(iRam20112310 + 0x14),uStack_74,&uStack_7c);
      param_2 = FUN_0c7ec34c(param_1,param_2,puVar2,puStack_70,param_4,uStack_7c & 0xff,5,0xc7eb9f9,
                             uStack_78);
      if (param_2 != 0) {
        if (uStack_78 == 0x44) {
          return param_2;
        }
        iVar3 = func_0x0c595bb0();
        if (iVar3 == 0) {
          return param_2;
        }
        func_0x0c596248(iVar3,1,0x30);
        func_0x0c597288(iVar3,0,0);
        func_0x0c597238(iVar3,1,0);
        goto code_r0x0c7eca20;
      }
    }
code_r0x0c7ece78:
    param_2 = 0;
    break;
  case 0x20:
    ppuVar4 = &puStack_68;
    func_0x0c596e18(ppuVar4,0,0x40);
    uStack_74 = 0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),0x20,&uStack_74);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
              (*(int *)(iRam20112310 + 0x14),uStack_74,*param_4,4,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
              (*(int *)(iRam20112310 + 0x14),uStack_74,*param_4,0xe,&puStack_6c);
    if (1 < (int)param_3) {
      if (param_3 != (undefined4 *)0x2) {
        iVar3 = FUN_0c7ec34c(param_1,param_2,0,0,param_4,0,9,0xc7ebb85,*param_4);
        func_0x0c5964b8(iVar3,7);
        FUN_0c7ec4d8(iVar3,param_2,*param_4);
        uVar9 = FUN_0c5f779c(iVar3);
        func_0x0c597290(uVar9,9,0,0);
        return iVar3;
      }
      puVar2 = puStack_6c;
      if (puStack_6c == (undefined4 *)0x0) {
        puVar2 = puStack_70;
      }
      FUN_0c7a15d8(puVar2,*param_4,ppuVar4,0x40);
      puVar2 = puStack_6c;
      if (puStack_6c == (undefined4 *)0x0) {
        puVar2 = puStack_70;
      }
      if ((undefined4 *)(uint)*(ushort *)(iRam20112310 + 6) == puVar2) {
        ppuVar4 = (undefined4 **)0x0;
      }
      else if (puVar2 == (undefined4 *)(uint)*(ushort *)(iRam20112310 + 8)) {
        ppuVar4 = (undefined4 **)0x0;
      }
      uVar9 = FUN_0ca41974(0x2cca527c);
      if ((undefined4 *)(uint)*(ushort *)(iRam20112310 + 6) == puStack_70) {
        iVar3 = 0;
      }
      else {
        iVar3 = (uint)*(ushort *)(iRam20112310 + 8) - (int)puStack_70;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
      }
      param_2 = FUN_0c7ec34c(param_1,param_2,uVar9,ppuVar4,param_4,iVar3,5,0xc7eb8f5,*param_4);
      if (param_2 == 0) {
        return 0;
      }
      iVar3 = func_0x0c595bb0();
      if (iVar3 == 0) {
        return param_2;
      }
      func_0x0c596248(iVar3,1,0x30);
      func_0x0c597288(iVar3,0);
      func_0x0c597238(iVar3,1,0);
      goto code_r0x0c7eca20;
    }
    FUN_0c7a15d8(*(undefined2 *)(iRam20112310 + (int)param_3 * 2 + 6),*param_4,ppuVar4,0x40);
    bVar1 = (undefined4 *)(uint)*(ushort *)((int)param_3 * 2 + iRam20112310 + 6) == puStack_70;
    cVar6 = bVar1;
    if ((param_3 == (undefined4 *)0x0) &&
       (cVar6 = *(char *)(iRam20112310 + 0x18), *(char *)(iRam20112310 + 0x18) == '\0')) {
      cVar6 = bVar1;
    }
    uVar9 = 0xc7ebb85;
    goto code_r0x0c7ec7b8;
  case 0x45:
    func_0x0c596e18(&puStack_68,0,0x40);
    puStack_70 = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),0x45,&puStack_70);
    puStack_6c = (undefined4 *)0x0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
              (*(int *)(iRam20112310 + 0x14),puStack_70,*param_4,4,&puStack_6c);
    if (param_3 == (undefined4 *)0x0) {
      if (param_2 == 0) {
        param_2 = FUN_0c7ec4d8(param_1,0,*param_4);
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
      uVar9 = FUN_0c79f580(param_3);
      uVar5 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,param_3);
      FUN_0ca46938(&puStack_68,0x40,uVar5,param_3,uVar9);
      if (*(char *)(iRam20112310 + 0x20) == '\0') {
        ppuVar4 = &puStack_68;
        cVar6 = false;
        if (param_3 == puStack_6c) {
          cVar6 = true;
          *(undefined4 **)(iRam20112310 + 0x1c) = param_3;
        }
      }
      else {
        ppuVar4 = &puStack_68;
        cVar6 = *(undefined4 **)(iRam20112310 + 0x1c) == param_3;
      }
    }
    else {
      ppuVar4 = (undefined4 **)0x0;
      cVar6 = false;
    }
    uVar9 = 0xc7ebd95;
code_r0x0c7ec7b8:
    param_2 = FUN_0c7ec34c(param_1,param_2,ppuVar4,0,param_4,cVar6,5,uVar9,param_3);
    break;
  case 0x4c:
    uVar8 = 0;
    uStack_64 = 0;
    uStack_60 = 0x4c;
    uStack_5c = 1;
    puStack_70 = (undefined4 *)0x0;
    uStack_78 = uStack_78 & 0xffffff00;
    puStack_6c = (undefined4 *)0x0;
    puStack_68 = param_3;
    iVar3 = FUN_0c798604(&puStack_68);
    if (iVar3 == 0) {
      uVar8 = FUN_0ca41974(0x2cc98de4);
      uStack_74 = uStack_74 & 0xffffff00;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xfc))
                (*(int *)(iRam20112310 + 0x14),0x4c,&uStack_74);
      uVar7 = uStack_74 & 0xff ^ 1;
      uVar5 = 0xc7eb75d;
      uStack_78 = CONCAT31(uStack_78._1_3_,(char)uVar7);
      uVar9 = 0;
    }
    else if (iVar3 == 1) {
      uStack_60 = 0x4c;
      puStack_68 = (undefined4 *)((int)param_3 + -1);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xf4))
                (*(int *)(iRam20112310 + 0x14),&puStack_68,&puStack_6c);
      if (puStack_6c == (undefined4 *)0x0) {
        uVar7 = uStack_78 & 0xff;
        uVar5 = 0xc7eb9b1;
        uVar9 = 0;
        uVar8 = 0;
      }
      else {
        uVar9 = *puStack_6c;
        uVar8 = FUN_0c7a0e3c(puStack_6c,uVar9,9);
        uStack_7c = uVar8;
        (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xdc))
                  (*(int *)(iRam20112310 + 0x14),puStack_6c,&puStack_70);
        (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
                  (*(int *)(iRam20112310 + 0x14),puStack_6c,&uStack_78);
        uVar5 = 0xc7eb9b1;
        uVar7 = uStack_78 & 0xff;
      }
    }
    else {
      uVar9 = 0;
      uVar7 = uStack_78 & 0xff;
      uVar5 = 0xc7eb9b1;
    }
    param_2 = FUN_0c7ec34c(param_1,param_2,uVar8,puStack_70,param_4,uVar7,5,uVar5,uVar9);
    if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) &&
       (iVar3 = func_0x0c595bb0(), iVar3 != 0)) {
      func_0x0c596248(iVar3,1,0x30);
      func_0x0c597288(iVar3,0);
      func_0x0c597238(iVar3,1,0);
      goto code_r0x0c7eca20;
    }
    break;
  case 0x50:
    uStack_64 = 0;
    uStack_60 = 0x50;
    puStack_70 = (undefined4 *)0x0;
    uStack_5c = 0;
    puStack_68 = param_3;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xf4))
              (*(int *)(iRam20112310 + 0x14),&puStack_68,&puStack_70);
    if (puStack_70 != (undefined4 *)0x0) {
      uVar8 = FUN_0c7a0e3c(puStack_70,*puStack_70,9);
      puStack_6c = (undefined4 *)0x0;
      uStack_74 = uVar8;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xdc))
                (*(int *)(iRam20112310 + 0x14),puStack_70,&puStack_6c);
      uStack_78 = uStack_78 & 0xffffff00;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xe8))
                (*(int *)(iRam20112310 + 0x14),puStack_70,&uStack_78);
      param_2 = FUN_0c7ec34c(param_1,param_2,uVar8,puStack_6c,param_4,uStack_78 & 0xff,5,0xc7eb9b1,
                             *puStack_70);
      if ((param_2 != 0) && (iVar3 = func_0x0c595bb0(), iVar3 != 0)) {
        func_0x0c596248(iVar3,1,0x30);
        func_0x0c597288(iVar3,0,0);
        func_0x0c597238(iVar3,1,0);
        goto code_r0x0c7eca20;
      }
    }
  }
  return param_2;
}


