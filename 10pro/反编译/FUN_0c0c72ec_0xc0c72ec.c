// FUN_0c0c72ec @ 0xc0c72ec  (thumb)

void FUN_0c0c72ec(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_2f;
  short sStack_2e;
  short sStack_2c;
  short sStack_26;
  
  piVar4 = *(int **)(param_1 + 0x20);
  iVar2 = func_0x0c0c7ef0();
  if (iVar2 == 2) {
    iVar2 = func_0x0c0c7918(uRam200eb474,&uStack_38,0x20);
    if (iVar2 != 0x20) {
      cVar5 = (char)piVar4[2];
      *param_2 = *piVar4;
      param_2[1] = piVar4[1];
      cVar1 = (char)piVar4[2];
      if (cVar5 != '\0') {
        cVar5 = '\x01';
      }
      bVar6 = cRam2013ddd8 != cVar1;
      *(char *)((int)param_2 + 0x12) = cVar1;
      if (bVar6) goto LAB_0c0c731a;
      goto LAB_0c0c733a;
    }
    func_0x0c0c7c78(0);
    func_0x0c0c7a50();
    iVar2 = func_0x0c0c7d50(&uStack_38);
    if (iVar2 == 0) {
      if ((((char)bStack_2f < '\0') && (sStack_26 == 6)) && (iVar2 = func_0x0c0c7ca0(), iVar2 != 0))
      {
        func_0x0c0c7b50();
        FUN_0c09db9c();
        FUN_0c09e13c();
        iVar2 = *piVar4;
        *(undefined1 *)(piVar4 + 2) = 0;
      }
      else if ((bStack_2f & 3) == 0) {
        iVar2 = *piVar4;
        if ((bStack_2f & 4) != 0) {
          *(byte *)(piVar4 + 2) = bStack_2f & 3;
        }
      }
      else {
        iVar2 = (int)sStack_2e;
        *piVar4 = iVar2;
        *(undefined1 *)(piVar4 + 2) = 1;
        piVar4[1] = (int)sStack_2c;
      }
    }
    else {
      iVar2 = *piVar4;
    }
    *param_2 = iVar2;
    param_2[1] = piVar4[1];
    cVar5 = cRam2013ddd8;
    cVar1 = (char)piVar4[2];
    *(char *)((int)param_2 + 0x12) = cVar1;
    if (cVar5 != cVar1) {
      cVar5 = '\x01';
      goto LAB_0c0c731a;
    }
  }
  else {
    *(undefined1 *)(piVar4 + 2) = 0;
    *param_2 = *piVar4;
    param_2[1] = piVar4[1];
    cVar5 = cRam2013ddd8;
    cVar1 = (char)piVar4[2];
    *(char *)((int)param_2 + 0x12) = cVar1;
    if (cVar5 == cVar1) goto LAB_0c0c7344;
    cVar5 = '\0';
LAB_0c0c731a:
    cRam2013ddd8 = cVar1;
    uVar3 = 0x2cca9ef8;
    if (cRam2013ddd8 != '\0') {
      uVar3 = 0x2ccba834;
    }
    func_0x0c0c76b8(6,0x2cb890b8,0x2cbc87ac,0x2cdb9630,uVar3);
    func_0x0c0c7b80((char)piVar4[2]);
LAB_0c0c733a:
    if (cVar5 == '\0') goto LAB_0c0c7344;
  }
  iVar2 = func_0x0c0c79f8();
  if (iVar2 == 0) {
    if (cRam2013df34 != '\0') {
      iRam2013df2c = iVar2;
      if (iRam2013df30 != 0) {
        FUN_0c0ad508(iRam2013df30);
      }
      if (cRam2013df34 == '\x01') {
        uStack_38 = 0x13;
        uStack_34 = 0;
        cRam2013df34 = 0;
        func_0x0c0c7e58(2,&uStack_38);
        uRam2013df28 = 0;
      }
    }
    cRam2013df34 = 0;
    return;
  }
LAB_0c0c7344:
  iVar2 = func_0x0c0c7ef0();
  if (iVar2 != 2) {
    iRam2013df2c = 0;
    if (iRam2013df30 != 0) {
      FUN_0c0ad508();
    }
    if (cRam2013df34 == '\x01') {
      cRam2013df34 = '\0';
      uStack_38 = 0x13;
      uStack_34 = 0;
      func_0x0c0c7e58(2,&uStack_38);
      uRam2013df28 = 0;
    }
  }
  return;
}


