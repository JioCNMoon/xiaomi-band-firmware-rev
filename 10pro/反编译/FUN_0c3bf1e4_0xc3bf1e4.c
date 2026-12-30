// FUN_0c3bf1e4 @ 0xc3bf1e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bf1e4(int param_1,undefined4 *param_2,int param_3,char *param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  if (param_2 == (undefined4 *)0x2cd463ec) {
    if (*param_4 != '\x01') {
      return;
    }
    system_file_onCreate(param_1,param_4);
    return;
  }
  if (param_2 == (undefined4 *)0x2cd464ec) {
    FUN_0c130d20(6,0x2cb7b30c,0x2cb7aefc,*(undefined1 *)(param_1 + 0x138));
    *(char *)(param_1 + 0x138) = param_4[8];
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    FUN_0c130d20(7,0x2cb7b328,0x2cb7aefc,*param_2);
    return;
  }
  if (param_2 == (undefined4 *)0x2ccf2eec) {
    if (*(char *)(param_1 + 0x124) != '\0') {
      piVar4 = (int *)FUN_0c39d68c();
      iVar3 = *piVar4;
      if (iVar3 == 0) {
        iVar7 = FUN_0c39d68c();
        FUN_0c130d20(6,0x2cb7b340,0x2cb7aefc,*(undefined2 *)(iVar7 + 4),
                     *(undefined1 *)(param_1 + 0x124));
        iVar7 = FUN_0c2297ac(0x2ccf2eec,0);
        *(int *)(param_1 + 0x120) = iVar7;
        if (iVar7 == 0) {
          FUN_0c130d20(3,0x2cb7b378,0x2cb7aefc);
        }
        else {
          uStack_60._0_4_ = 4;
          if (*(char *)(param_1 + 0x124) == '\x01') {
            uStack_60._4_4_ = 10;
          }
          else {
            uStack_60._4_4_ = 1;
          }
          uStack_58 = iVar3;
          iVar3 = FUN_0c22982c(iVar7,0xaa8,&uStack_60);
          *(undefined1 *)(param_1 + 0x124) = 0;
          if (iVar3 < 0) {
            FUN_0c130d20(3,0x2cb7b360,0x2cb7aefc);
          }
          FUN_0c229650(*(undefined4 *)(param_1 + 0x120));
        }
      }
    }
    func_0x0c4c8db0(param_1 + 0x50,param_4,0x48);
    if (((NAN(*(float *)(param_1 + 0x60))) || (NAN(*(float *)(param_1 + 100)))) ||
       (NAN(*(float *)(param_1 + 0x84)))) {
      *(undefined1 *)(param_1 + 0x13c) = 0;
      uStack_60 = FUN_0c36f410(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      iVar3 = *(int *)(param_1 + 0x98);
      uStack_58 = CONCAT31(uStack_58._1_3_,*(undefined1 *)(param_1 + 0x13c));
      FUN_0c130d20(7,0x2cb7b090,0x2cb7aefc,iVar3);
      if (iVar3 < 0x1c) {
        if (iVar3 < 0x1a) {
          if (iVar3 < 0x18) {
            iVar7 = iVar3;
            if (iVar3 < 1) {
              iVar7 = 0;
            }
            uVar2 = (undefined1)iVar7;
            if (0 < iVar3) {
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 4;
      }
      uStack_58._0_2_ = CONCAT11(uVar2,(undefined1)uStack_58);
      if (*(char *)(param_1 + 0x118) != '\x02') {
        FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_60,*(undefined2 *)(_FUN_0c3bf588 + 4));
      }
      if (*(char *)(param_1 + 0x9d) == '\0') goto LAB_0c3bf22e;
      cVar1 = *(char *)(param_1 + 0x9c);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x9d);
      *(undefined1 *)(param_1 + 0x13c) = 1;
      *(undefined1 *)(param_1 + 0x9c) = 1;
    }
    if (cVar1 != '\0') {
      uVar2 = FUN_0c3bef88(param_1,param_1 + 0x50);
      *(undefined1 *)(param_1 + 0x48) = uVar2;
      *(undefined2 *)(param_1 + 0x9c) = 0;
    }
    goto LAB_0c3bf22e;
  }
  if (param_2 != (undefined4 *)0x2ccf2ecc) {
    if ((param_2 == (undefined4 *)0x2cd112e4) && (param_3 == 1)) {
      FUN_0c3be4b4(param_1,param_4);
      uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    }
    else {
      uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      if (param_2 == (undefined4 *)0x2cd1135c) {
        uVar2 = __read_dir_c(param_1,param_4);
        *(undefined1 *)(param_1 + 0x48) = uVar2;
        uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      }
    }
    goto LAB_0c3bf22e;
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  if (*(char *)(param_1 + 0x9c) != '\0') {
    uVar2 = FUN_0c3bef88(param_1,param_1 + 0x50);
    *(undefined1 *)(param_1 + 0x48) = uVar2;
    *(undefined2 *)(param_1 + 0x9c) = 0;
  }
  iVar3 = *(int *)(param_4 + 0x24);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar3;
  }
  uVar5 = (uint)(iVar3 != 0);
  if (*(int *)(param_4 + 0x34) == 0) {
    iVar3 = *(int *)(param_4 + 0x44);
    if (iVar3 != 0) {
      uVar6 = *(uint *)(param_1 + 0x98);
      goto LAB_0c3bf3c0;
    }
    iVar3 = *(int *)(param_4 + 0x54);
    if (iVar3 != 0) {
      uVar6 = *(uint *)(param_1 + 0x98);
      goto LAB_0c3bf3ce;
    }
    if (uVar5 == 0) goto LAB_0c3bf22e;
    uVar6 = *(uint *)(param_1 + 0x98);
  }
  else {
    uVar5 = uVar5 + 1;
    uVar6 = *(int *)(param_1 + 0x98) + *(int *)(param_4 + 0x34);
    *(uint *)(param_1 + 0x98) = uVar6;
    iVar3 = *(int *)(param_4 + 0x44);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_4 + 0x54);
    }
    else {
LAB_0c3bf3c0:
      uVar6 = uVar6 + iVar3;
      *(uint *)(param_1 + 0x98) = uVar6;
      iVar3 = *(int *)(param_4 + 0x54);
      uVar5 = uVar5 + 1;
    }
    if (iVar3 != 0) {
LAB_0c3bf3ce:
      uVar6 = uVar6 + iVar3;
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 0x98) = uVar6;
    }
  }
  *(uint *)(param_1 + 0x98) = uVar6 / uVar5;
  uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
LAB_0c3bf22e:
  iVar3 = FUN_0c39d68c();
  cVar1 = *(char *)(param_1 + 0x48);
  if (((*(char *)(param_1 + 0x9e) != cVar1) && (cVar1 != '\x01')) &&
     ((2 < *(ushort *)(iVar3 + 4) - 0x2c4 || (cVar1 != '\x02')))) {
    FUN_0c130d20(6,0x2cb7b398,0x2cb7aefc,*(undefined4 *)(param_1 + 0xa4),*(char *)(param_1 + 0x9e),
                 cVar1,*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
    uVar2 = *(undefined1 *)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x9e) = uVar2;
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0c12a8bc(&uStack_60,0x40,0x2cb76bdc,*(int *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),
         *(undefined8 *)(param_1 + 0xb8),*(undefined1 *)(param_1 + 0xc0));
      FUN_0c31ad64(0x2cb616f8,&uStack_60);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      FUN_0c130d20(6,0x2cb7afac,0x2cb7aefc,&uStack_60,uVar2);
    }
    if ((int)(uint)(*(int *)(param_1 + 0xd8) == 0) <= *(int *)(param_1 + 0xdc)) {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    }
  }
  return;
}


