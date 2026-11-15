//  @ 0xc429a70  (thumb)

void FUN_0c429a70(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (((param_2 < 0) || (*(short *)(param_1 + 0x58) <= param_2)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1f))) {
    uVar5 = 0xc9;
    uVar8 = 0x2c6b7c52;
LAB_0c429a96:
    func_0x0c1d97ec(3,0x2c6c54a5,uVar5,0x2c76dbed,uVar8);
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
    iVar7 = *(int *)(iVar6 + 0x18);
    if (iVar7 != 0) {
      if (*(char *)(param_1 + 0x5b) == '\x01') {
        func_0x0c3beca6(iVar6);
        func_0x0c3becd4(iVar6);
        if (param_2 < *(short *)(param_1 + 0x50)) {
          iVar4 = func_0x0c3bee3c();
        }
        else {
          iVar4 = func_0x0c3bee8a(param_1,param_2);
        }
        if ((iVar4 == 0) || (*(int *)(iVar4 + 0x18) != 0)) {
LAB_0c429ae0:
          func_0x0c1c2784(iVar7);
          *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + -1;
        }
        else {
          func_0x0c3bec68(iVar4,iVar7);
          if (*(short *)(param_1 + 0x50) == param_2) {
LAB_0c429b8a:
            uVar5 = 0xffffffff;
            goto LAB_0c429bcc;
          }
        }
      }
      else {
        func_0x0c3beca6(iVar6);
        func_0x0c3becd4(iVar6);
        if ((*(short *)(param_1 + 0x58) + -1 == param_2) ||
           (iVar4 = func_0x0c3bee8a(param_1,param_2), iVar4 == 0)) {
          iVar4 = func_0x0c3bee3c(param_1,param_2);
          if (iVar4 == 0) goto LAB_0c429ae0;
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (*(int *)(iVar4 + 0x18) != 0) goto LAB_0c429ae0;
        func_0x0c3bec68(iVar4,iVar7);
        if (!bVar2) goto LAB_0c429b8a;
        uVar5 = 0;
LAB_0c429bcc:
        func_0x0c3bed7c(param_1,uVar5);
        uVar5 = func_0x0c1c08d0();
        func_0x0c1c0ed0(iVar7,uVar5);
      }
    }
    iVar7 = (int)*(short *)(param_1 + 0x50);
    if (*(char *)(param_1 + 0x5b) == '\x01') {
      if (param_2 < iVar7) {
LAB_0c429b02:
        uVar3 = func_0x0c3bebf8(param_1);
      }
      else {
        if ((*(short *)(param_1 + 0x58) + -1 != param_2) || (param_2 != iVar7)) goto LAB_0c429b0c;
        uVar3 = func_0x0c3bec22(param_1);
      }
      *(undefined2 *)(param_1 + 0x50) = uVar3;
    }
    else if ((param_2 < iVar7) ||
            ((*(short *)(param_1 + 0x58) + -1 == param_2 && (param_2 == iVar7)))) goto LAB_0c429b02;
LAB_0c429b0c:
    if ((*(short *)(param_1 + 0x50) == -1) ||
       (*(short *)(param_1 + 0x58) <= *(short *)(param_1 + 0x50))) {
      func_0x0c1d97ec(3,0x2c6c54a5,0x120,0x2c76dbed,0x2c76bba5);
      *(undefined2 *)(param_1 + 0x50) = 0;
    }
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x54);
      iVar4 = *(short *)(param_1 + 0x58) + -1;
      if (iVar4 <= param_2) break;
      param_2 = param_2 + 1;
      *(undefined4 *)(iVar7 + param_2 * 4 + -4) = *(undefined4 *)(iVar7 + param_2 * 4);
      param_2 = (int)(short)param_2;
    }
    sVar1 = (short)iVar4;
    *(short *)(param_1 + 0x58) = sVar1;
    if (sVar1 == 0) {
      func_0x0c1d8498();
      *(undefined2 *)(param_1 + 0x50) = 0xffff;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(short *)(param_1 + 0x58) = sVar1;
      *(short *)(param_1 + 0x5c) = sVar1;
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xfe | (byte)iVar4 & 1;
    }
    else {
      iVar7 = func_0x0c1d998c(iVar7,(int)sVar1 << 2);
      if (iVar7 == 0) {
        uVar5 = 0x131;
        uVar8 = 0x2c698b0b;
        goto LAB_0c429a96;
      }
      *(int *)(param_1 + 0x54) = iVar7;
      uVar5 = *(undefined4 *)(*(int *)(iVar7 + *(short *)(param_1 + 0x50) * 4) + 0x18);
      *(undefined4 *)(param_1 + 0x4c) = uVar5;
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 8;
      func_0x0c1c2c40(uVar5,0);
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
      func_0x0c3bf53c(param_1,1);
      func_0x0c3be9f4(param_1);
    }
    func_0x0c1d8498(iVar6);
  }
  return;
}


