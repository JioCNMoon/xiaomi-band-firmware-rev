// FUN_0c2a6bd4 @ 0xc2a6bd4  (thumb)

uint FUN_0c2a6bd4(int param_1,int param_2,uint param_3,int *param_4,undefined4 param_5,int param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_4 = 0;
  if (param_6 < 0) {
    return 0xfffffffe;
  }
  iVar7 = *(int *)(param_1 + 0x18);
  iStack_48 = 0;
  param_5 = param_4;
  uVar2 = func_0x0c5975d8(param_2);
  if ((6 < uVar2) &&
     ((iVar3 = FUN_0c2be414((uVar2 - 6) + param_2,0x2cbea120), iVar3 != 0 ||
      (iVar3 = FUN_0c2be414((uVar2 - 7) + param_2,0x2cbea150), iVar3 != 0)))) {
    FUN_0c29cd8c(param_1,0x2cbea128);
    return 0xffffffff;
  }
  *param_5 = 0;
  *(byte *)(iVar7 + 0x1c3) = *(byte *)(iVar7 + 0x1c3) & 0xfb;
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c2bcf0c(param_1,3,2);
  }
  iStack_48 = FUN_0c2a64a8(param_1,param_2,param_3);
  if (iStack_48 == 0) {
    uVar2 = 0xffffffff;
    uVar5 = 0xffffffff;
    if (*(int *)(param_1 + 0x80) != 0) goto LAB_0c2a696e;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbea158,param_2);
    }
    *(int *)(iStack_48 + 0x10) = *(int *)(iStack_48 + 0x10) + 1;
    if (*(int *)(param_1 + 0x80) == 0) {
      uVar2 = 0;
      goto LAB_0c2a697a;
    }
    uVar2 = 0;
LAB_0c2a696e:
    FUN_0c2bcf34(param_1,3);
    uVar5 = uVar2;
    if (iStack_48 != 0) goto LAB_0c2a697a;
  }
  uVar2 = uVar5;
  iStack_44 = 0;
  if (*(int *)(param_1 + 0x638) != 0) {
    FUN_0c2b662c(param_1,1);
    iVar3 = (**(code **)(param_1 + 0x638))
                      (*(undefined4 *)(param_1 + 0x92c),0,*(undefined4 *)(param_1 + 0x63c));
    FUN_0c2b662c(param_1,0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  iVar3 = FUN_0ca4402c(2,param_2,auStack_40);
  if ((0 < iVar3) &&
     (puVar4 = (undefined4 *)FUN_0c29be40(2,auStack_40,param_2,param_3), puVar4 != (undefined4 *)0x0
     )) goto LAB_0c2a6ad6;
  if (*(char *)(iVar7 + 0x310) == '\x02') {
    return 0xffffffff;
  }
  iVar3 = FUN_0c2be414(param_2,0x2cbe8c4c);
  if (iVar3 == 0) {
    uVar5 = func_0x0c5975d8(0x2cbea17c);
    uVar6 = func_0x0c5975d8(param_2);
    if ((uVar5 <= uVar6) &&
       (iVar3 = FUN_0c2be474(0x2cbea17c,(uVar6 - uVar5) + param_2,uVar5), iVar3 != 0))
    goto LAB_0c2a6a26;
    if ((int)((uint)*(byte *)(param_1 + 0x661) << 0x1f) < 0) {
      puVar4 = (undefined4 *)FUN_0c29d4f8(param_1,param_2,param_3,&iStack_44);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c2a6b64;
      goto LAB_0c2a6ad6;
    }
    iVar7 = FUN_0c2a71bc(param_1,iVar7);
    if (iVar7 == 0) {
      return 0xffffffff;
    }
    puVar4 = (undefined4 *)FUN_0c2a642c(param_1,param_2,param_3,&iStack_44);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c2a6ad6;
  }
  else {
LAB_0c2a6a26:
    iVar7 = func_0x0c5975d8(param_2);
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_38 = CONCAT22(uStack_38._2_2_,2);
    uVar1 = FUN_0ca43e70(param_3 & 0xffff);
    uStack_38 = CONCAT22(uVar1,(undefined2)uStack_38);
    iVar3 = FUN_0ca4402c(2,0x2cbc8b1c,&uStack_3c);
    if (0 < iVar3) {
      uStack_34 = uStack_3c;
      puVar4 = (undefined4 *)(*pcRam200d3008)(iVar7 + 0x31,1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[2] = 1;
        puVar4[3] = 6;
        *puVar4 = 0;
        puVar4[1] = 2;
        puVar4[6] = puVar4 + 8;
        puVar4[4] = 0x10;
        puVar4[5] = puVar4 + 0xc;
        puVar4[8] = uStack_38;
        puVar4[9] = uStack_34;
        puVar4[10] = uStack_30;
        puVar4[0xb] = uStack_2c;
        func_0x0c596378(puVar4 + 0xc,param_2);
LAB_0c2a6ad6:
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0c2bcf0c(param_1,3,2);
        }
        iStack_48 = FUN_0c2a6700(param_1,puVar4,param_2,0,param_3);
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0c2bcf34(param_1,3);
        }
        if (iStack_48 == 0) {
          FUN_0c29bc28(puVar4);
        }
        else {
          uVar2 = 0;
        }
        goto LAB_0c2a697a;
      }
    }
  }
LAB_0c2a6b64:
  if (iStack_44 != 0) {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c3) << 0x1d) < 0) {
      iVar7 = FUN_0c29da34(param_1,&iStack_48);
    }
    else {
      iVar7 = FUN_0c291e04();
    }
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    uVar2 = (uint)(iStack_48 == 0);
  }
LAB_0c2a697a:
  *param_5 = iStack_48;
  return uVar2;
}


