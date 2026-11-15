// nuttx_audio_opus_encode @ 0xc443174  (thumb)

int nuttx_audio_opus_encode(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_2c;
  
  func_0x0c1242c4(param_1[0xb]);
  param_1[0xb] = 0;
  if (*(char *)(param_1 + 0x12) == '\x01') {
    *(undefined1 *)(param_1 + 0x12) = 1;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  iVar6 = param_1[0xd];
  iVar1 = iVar6;
  if (((iVar6 == 0) &&
      (iVar6 = func_0x0c1261e2(param_1[0xc],0x2c655648,0xc), iVar1 = iVar6, iVar6 == 0)) &&
     (iVar1 = param_2, param_2 == 0)) {
    iVar6 = 0;
    if (*(char *)(param_1 + 3) == '\x02') {
      iVar8 = func_0x0c12c7d0(param_1[0xe]);
      iVar1 = iVar8;
      if (((iVar8 == 0) && (iVar1 = func_0x0c12c7d0(param_1[5]), iVar1 == 0)) &&
         (iVar6 = param_1[0xe], iVar1 = iVar8, iVar6 != 0)) {
        iVar6 = 0;
        iVar1 = 0x2c656a4c;
      }
    }
    else if (*(char *)(param_1 + 3) == '\x04') {
      iVar1 = 0x2c770269;
    }
    else {
      iVar1 = func_0x0c12c7d0(param_1[0xe]);
    }
  }
  if (*(char *)(param_1 + 3) == '\x04') {
    iVar8 = param_1[9];
    if (iVar8 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar8 + 0x10;
    }
  }
  else if (iVar1 == 0) {
    iVar6 = 0;
    iVar8 = 0;
  }
  else {
    if (iVar6 == 0) {
      iVar8 = func_0x0c12c910(iVar1,0x2c656522,10);
      iVar6 = 0;
      if ((iVar8 != 0) && (param_1[0xe] == 0)) {
        iVar1 = 0;
        iVar8 = 0;
        goto LAB_0c443200;
      }
    }
    iVar6 = 0;
    iVar8 = iVar6;
  }
LAB_0c443200:
  iVar2 = func_0x0c1261e2(param_1[0xc],0x2c7702a6,0x13);
  if (iVar2 == 0) {
    if (param_3 != 0) {
LAB_0c443382:
      iVar2 = func_0x0c12c798(param_3,0x2c77029b);
      iVar5 = param_1[0xf];
      if (((iVar2 != 0) && (iVar5 == 0)) && (param_1[0xe] == 0)) goto LAB_0c44320e;
      if ((iVar5 == 0) || (iVar5 = FUN_0c43ea08(*param_1,iVar5), iVar5 != 0)) {
        iVar2 = param_1[0xe];
        if ((iVar2 != 0) && (iVar2 = FUN_0c43ea08(*param_1,iVar2), iVar2 == 0)) goto LAB_0c4433c2;
        if (iVar5 == 0) {
          uVar7 = 0x2c62996e;
          uStack_2c = 0x2c62996e;
          iVar3 = 0x2c62996e;
        }
        else {
          uVar7 = 0x2c770279;
          uStack_2c = 0x2c707c9e;
          iVar3 = iVar5;
        }
        if (iVar2 == 0) {
          iVar4 = 0x2c62996e;
          uVar9 = 0x2c62996e;
          uVar10 = 0x2c62996e;
        }
        else {
          uVar9 = 0x2c770282;
          uVar10 = 0x2c707c9e;
          iVar4 = iVar2;
        }
        iVar3 = func_0x0c12c204(param_1 + 0xb,0x2c7702df,param_3,uVar7,iVar3,uStack_2c,uVar9,iVar4,
                                uVar10);
      }
      else {
        iVar2 = 0;
LAB_0c4433c2:
        iVar3 = 0x1b;
      }
      (*pcRam200a19cc)(iVar5);
      (*pcRam200a19cc)(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      goto LAB_0c44320e;
    }
    if ((param_1[0xe] != 0) || (param_1[0xf] != 0)) {
LAB_0c44337e:
      param_3 = 0x2c77029b;
      goto LAB_0c443382;
    }
    if (iVar1 == 0) goto LAB_0c443212;
    iVar2 = func_0x0c12c8cc(iVar1,0x2c7702d4,10);
    if (iVar2 == 0) goto LAB_0c44337e;
  }
  else {
LAB_0c44320e:
    if (iVar1 == 0) goto LAB_0c443212;
  }
  if (iVar6 == 0) {
    iVar2 = 0x2c62996e;
    iVar6 = iVar2;
  }
  else {
    iVar2 = 0x2c77028f;
  }
  iVar6 = func_0x0c12c204(param_1 + 0xb,0x2c770303,iVar1,iVar2,iVar6);
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_0c443212:
  iVar6 = func_0x0c1261e2(param_1[0xc],0x2c7702ba,0x19);
  if (((iVar6 != 0) || ((int *)param_1[0x16] == (int *)0x0)) ||
     ((*(int *)param_1[0x16] == 0 || (iVar6 = func_0x0c12c204(param_1 + 0xb,0x2c770318), iVar6 == 0)
      ))) {
    if (*(char *)(param_1 + 0x12) == '\x01') {
      *(undefined1 *)(param_1 + 0x12) = 1;
      param_1[0x13] = param_1[0xb];
      param_1[0x14] = 0;
      param_1[0x15] = 0;
    }
    if ((*(char *)(param_1 + 3) == '\x04') && (iVar8 != 0)) {
      iVar1 = func_0x0c12c910(iVar1,0x2c656042,0x13);
      uVar7 = 0x2c65604c;
      if (iVar1 == 0) {
        uVar7 = 0;
      }
      for (iVar1 = *(int *)(iVar8 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar6 = nuttx_audio_opus_encode(iVar1,0,uVar7);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
    }
    iVar6 = 0;
  }
  return iVar6;
}


