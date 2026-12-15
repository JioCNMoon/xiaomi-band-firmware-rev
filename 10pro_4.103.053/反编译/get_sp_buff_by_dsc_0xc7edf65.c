// get_sp_buff_by_dsc @ 0xc7edf65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_sp_buff_by_dsc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int iStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,_DAT_0c7ee174);
  if (iVar3 == 0) {
    iVar2 = iVar1;
  }
  func_0x0c5976f0(param_1);
  puVar7 = *(uint **)(iVar2 + 0x18);
  if ((puVar7 == (uint *)0x0) || (puVar7[1] == 0)) {
    func_0x0ca4ef40(4,0,_DAT_0c7ee180,_DAT_0c7ee17c,_DAT_0c7ee178);
  }
  else {
    iVar3 = func_0x0c7a5a3c(0);
    if (iVar3 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7ee18c,_DAT_0c7ee17c,_DAT_0c7ee178);
    }
    else {
      iStack_44 = 0;
      (**(code **)(iVar3 + 0x16c))(iVar3,puVar7[1],&iStack_44);
      if (iStack_44 != 0) {
        uVar8 = *puVar7;
        if (*(uint *)(param_1 + 0xc) != 0) {
          uVar8 = *(uint *)(param_1 + 0xc);
        }
        iVar4 = func_0x0c596728(iVar1,1);
        if (iVar4 == 0) {
          if (uVar8 < 0x200) {
LAB_0c7ee002:
            uStack_3c = (undefined1)iVar4;
            uStack_40 = uVar8;
            uStack_38 = func_0x0c79f528(iStack_44);
            (**(code **)(iVar3 + 0x4c))(iVar3,&uStack_40);
            iVar1 = func_0x0c597298(iVar2);
            uVar6 = _DAT_0c7ee184;
            do {
              if (iVar1 == 0) {
LAB_0c7ee086:
                func_0x0c7a5a70(iVar3);
                return;
              }
              iVar5 = func_0x0c596e28(iVar1,uVar6);
              if (iVar5 != 0) {
                if (uVar8 == 0x12) {
                  uStack_40 = 0x13;
                  (**(code **)(iVar3 + 0x4c))(iVar3,&uStack_40);
                  iVar2 = func_0x0c596e28(iVar1,_DAT_0c7ee184);
joined_r0x0c7ee0d6:
                  if (iVar2 != 0) {
                    uVar6 = func_0x0c597298(iVar1);
                    iVar2 = func_0x0c596e28(uVar6,_DAT_0c7ee188);
                    if ((iVar2 != 0) && (iVar2 = func_0x0c597298(uVar6), iVar2 != 0))
                    goto LAB_0c7ee0f6;
                  }
                }
                else if (uVar8 == 0x23) {
                  iVar2 = func_0x0c597298(iVar1);
                  if ((iVar2 == 0) || (iVar1 = func_0x0c596e28(iVar2,_DAT_0c7ee188), iVar1 == 0))
                  goto LAB_0c7ee086;
                  iVar2 = func_0x0c597298(iVar2);
                  uStack_40 = uVar8;
                  (**(code **)(iVar3 + 0x4c))(iVar3,&uStack_40);
LAB_0c7ee0f6:
                  func_0x0c5972e8(iVar2);
                  func_0x0c7e6800(iVar2,puVar7,0);
                }
                else {
                  if (uVar8 == 0x16) {
                    (**(code **)(iVar3 + 0x68))(iVar3);
                    iVar2 = func_0x0c596e28(iVar1,_DAT_0c7ee184);
                    goto joined_r0x0c7ee0d6;
                  }
                  if (uVar8 - 0xf < 2) {
                    func_0x0c5f7a48(iVar2,iVar4);
                    func_0x0c88a7c0(iVar1);
                  }
                }
                uStack_30 = 0;
                uStack_2c = 0;
                uStack_34 = uVar8;
                uStack_2c = func_0x0c79f528(iStack_44);
                (**(code **)(iVar3 + 0x50))(iVar3,&uStack_34);
                goto LAB_0c7ee086;
              }
              iVar1 = func_0x0c597298(iVar1);
            } while( true );
          }
          uVar6 = 2;
        }
        else {
          func_0x0c596678(iVar1,1);
          if (uVar8 < 0x200) goto LAB_0c7ee002;
          uVar6 = 1;
        }
        (**(code **)(iVar3 + 0x5c))(iVar3,uVar8,uVar6);
        func_0x0c7a5a70(iVar3);
        return;
      }
      func_0x0ca4ef40(4,0,_DAT_0c7ee190,_DAT_0c7ee17c,_DAT_0c7ee178);
      func_0x0c7a5a70(iVar3);
    }
  }
  return;
}


