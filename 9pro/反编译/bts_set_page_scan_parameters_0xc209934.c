// bts_set_page_scan_parameters @ 0xc209934  (thumb)

int bts_set_page_scan_parameters(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if ((param_1 & 0xffff) < 8) {
    func_0x0c03b094(0,&uStack_c0);
    param_1 = param_1 * 0x15180;
    uVar4 = param_1 + uStack_c0;
    iVar5 = iStack_bc + ((int)param_1 >> 0x1f) + (uint)CARRY4(param_1,uStack_c0);
    uStack_80 = uVar4;
    iStack_7c = iVar5;
    func_0x0c0712d4(&uStack_80,auStack_54);
    iVar6 = 0;
    for (iVar3 = iRam200a1ea0; iVar1 = iRam200a1ea0, iVar3 != 0;
        iVar3 = *(int *)(iVar3 + iRam200a1e98)) {
      if (((*(char *)(iVar3 + 0x14) != '\0') &&
          ((int)(uint)(uVar4 < *(uint *)(iVar3 + 0xc)) <= iVar5)) &&
         (iVar5 < (int)(uint)(uVar4 < *(uint *)(iVar3 + 0x10)))) {
        if (iVar6 == param_2) {
          return iVar3;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
      }
    }
    for (; iVar2 = iRam200a1ea0, iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a1e98)) {
      uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
      iStack_c4 = iVar3;
      func_0x0c0712d4(&uStack_c8,&uStack_80);
      uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
      iStack_c4 = iVar3;
      func_0x0c0712d4(&uStack_c8,&iStack_ac);
      if ((((((iStack_74 != iStack_48) || (iStack_70 != iStack_44)) || (iStack_6c != iStack_40)) &&
           (-iVar5 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar4))) &&
          (((iStack_48 != iStack_a0 || (iStack_9c != iStack_44)) || (iStack_98 != iStack_40)))) &&
         ((iVar5 < (int)(uint)(uVar4 < *(uint *)(iVar1 + 0x10)) && (*(char *)(iVar1 + 0x14) == '\0')
          ))) {
        if (iVar6 == param_2) {
          return iVar1;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
      }
    }
    for (; iVar3 = iRam200a1ea0, iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a1e98)) {
      uStack_c8 = *(undefined4 *)(iVar2 + 0xc);
      iStack_c4 = iVar1;
      func_0x0c0712d4(&uStack_c8,&uStack_80);
      uStack_c8 = *(undefined4 *)(iVar2 + 0x10);
      iStack_c4 = iVar1;
      func_0x0c0712d4(&uStack_c8,&iStack_ac);
      if ((((((iStack_74 != iStack_48) || (iStack_70 != iStack_44)) || (iStack_6c != iStack_40)) &&
           ((-iVar5 < (int)(uint)(*(uint *)(iVar2 + 0xc) < uVar4) && (iStack_48 == iStack_a0)))) &&
          (iStack_9c == iStack_44)) &&
         (((iStack_98 == iStack_40 && (*(char *)(iVar2 + 0x14) == '\0')) &&
          ((iStack_a4 != 0 || iStack_a8 != 0) || iStack_ac != 0)))) {
        if (iVar6 == param_2) {
          return iVar2;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
      }
    }
    for (; iVar1 = iRam200a1ea0, iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a1e98)) {
      uStack_c8 = *(undefined4 *)(iVar3 + 0xc);
      iStack_c4 = iVar2;
      func_0x0c0712d4(&uStack_c8,&uStack_80);
      uStack_c8 = *(undefined4 *)(iVar3 + 0x10);
      iStack_c4 = iVar2;
      func_0x0c0712d4(&uStack_c8,&iStack_ac);
      if (((((iStack_74 == iStack_48) && (iStack_70 == iStack_44)) && (iStack_6c == iStack_40)) &&
          ((iStack_74 == iStack_a0 && (iStack_70 == iStack_9c)))) && (iStack_6c == iStack_98)) {
        if (iVar6 == param_2) {
          return iVar3;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
      }
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a1e98)) {
      uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
      iStack_c4 = iVar3;
      func_0x0c0712d4(&uStack_c8,&uStack_80);
      uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
      iStack_c4 = iVar3;
      func_0x0c0712d4(&uStack_c8,&iStack_ac);
      if ((((iStack_74 == iStack_48) && (iStack_70 == iStack_44)) &&
          ((iStack_6c == iStack_40 &&
           (((iStack_74 != iStack_a0 || (iStack_70 != iStack_9c)) || (iStack_6c != iStack_98))))))
         && ((iVar5 < (int)(uint)(uVar4 < *(uint *)(iVar1 + 0x10)) &&
             (*(char *)(iVar1 + 0x14) == '\0')))) {
        if (iVar6 == param_2) {
          return iVar1;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
      }
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69572d,0x2c695608,0x2c696ca7,param_1);
    iVar1 = 0;
  }
  return iVar1;
}


