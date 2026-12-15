// FUN_0c75a8bc @ 0xc75a8bc  (thumb)

void FUN_0c75a8bc(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (iRam2010d71c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae4c,0x2cc89be4,0x2cc52434);
    return;
  }
  func_0x0c595ea0(*(undefined4 *)(iRam2010d71c + 0x28));
  if (*(byte *)(iRam2010d71c + 0x42) < 6) {
    return;
  }
  FUN_0c7599e8();
  if (*(char *)(iRam2010d71c + 0x43) == '\0') {
    func_0x0c5964b8(uRam2010d718,1);
    cVar2 = *(char *)(iRam2010d71c + 0x40);
    if (cVar2 == '\x01') {
      FUN_0c7597d4(0x2cc89ca4);
      iVar4 = iRam2010d71c;
      *(undefined1 *)(iRam2010d71c + 0x43) = 1;
      goto LAB_0c75a90a;
    }
    if (cVar2 == '\x02') {
      iVar4 = (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x24))
                        (*(int *)(iRam2010d71c + 0x44),0x2010d704);
      if (iVar4 == 0) {
        (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x34))();
        FUN_0c7597d4(uRam2cdc3d74);
        iVar4 = FUN_0c759930();
        if (iVar4 != 0) {
          if (iRam2010d71c == 0) {
            FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae08,0x2cc89be4,0x2cc52434);
          }
          else {
            (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x3c))();
          }
        }
        iVar4 = iRam2010d71c;
        if (iRam2010d71c != 0) {
          uRam2010d70c = 0;
          cRam2010d704 = '\0';
          cRam2010d6fc = '\0';
          *(undefined2 *)(iRam2010d71c + 0x42) = 0;
          goto LAB_0c75a90a;
        }
        uVar6 = 0x2cddaf24;
LAB_0c75abb0:
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar6,0x2cc89be4,0x2cc52434);
      }
      else {
        iVar4 = (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x28))();
        if (iVar4 != 0) {
          uVar6 = FUN_0c20010c();
          uVar5 = (**(code **)(iRam200eb21c + 0xa8))(0x2cc4a338,0x2cc4b6cc,uVar6);
          FUN_0c1feff0(uVar6);
          FUN_0ca4ef40(6,0,0x2cc89cbc,0x2cc87ddc,0x2cddae30,uVar5);
          FUN_0c72ccbc(0x1a,1);
          iVar4 = iRam2010d71c;
          if (iRam2010d71c == 0) {
            return;
          }
          goto LAB_0c75a90a;
        }
      }
    }
    else {
      iVar4 = iRam2010d71c;
      if (cVar2 != '\x03') goto LAB_0c75a90a;
      iVar3 = (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x24))
                        (*(int *)(iRam2010d71c + 0x44),0x2010d704);
      iVar4 = iRam2010d71c;
      if (iVar3 != 0) {
        FUN_0ca46938(0x2010d70c,7,0x2cbe8de4,0x2010d704);
        FUN_0c7597d4(0x2cc89c8c);
        iVar4 = iRam2010d71c;
        *(undefined1 *)(iRam2010d71c + 0x43) = 0;
        *(undefined2 *)(iVar4 + 0x40) = 0x101;
        goto LAB_0c75a90a;
      }
      if (iRam2010d71c == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaf24,0x2cc89be4,0x2cc52434);
        iVar4 = iRam2010d71c;
      }
      else {
        uRam2010d70c = 0;
        cRam2010d704 = '\0';
        cRam2010d6fc = '\0';
        *(undefined2 *)(iRam2010d71c + 0x42) = 0;
      }
      (**(code **)(*(int *)(iVar4 + 0x44) + 0x34))();
      FUN_0c7597d4(uRam2cdc3d74);
      iVar4 = FUN_0c759930();
      if (iVar4 != 0) {
        if (iRam2010d71c == 0) {
          uVar6 = 0x2cddae08;
          goto LAB_0c75abb0;
        }
        (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x3c))();
      }
    }
    iVar4 = iRam2010d71c;
    if (iRam2010d71c == 0) {
      return;
    }
    goto LAB_0c75a90a;
  }
  FUN_0c7599e8();
  cVar2 = *(char *)(iRam2010d71c + 0x42);
  if (cRam2010d6fc == cRam2010d704) {
    if (cVar2 == '\0') {
LAB_0c75a94c:
      if (*(char *)(iRam2010d71c + 0x41) == '\0') {
        iVar4 = FUN_0c901054();
        if (*(char *)(iVar4 + 0x120) != '\0') goto LAB_0c75a96a;
        iVar4 = (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x2c))
                          (*(int *)(iRam2010d71c + 0x44),0x2010d6fc);
      }
      else {
        piVar1 = (int *)(iRam2010d71c + 0x44);
        *(undefined1 *)(iRam2010d71c + 0x41) = 0;
        iVar4 = (**(code **)(*piVar1 + 0x30))(*piVar1,0x2010d70c,0x2010d6fc);
      }
      if (iVar4 == 0) goto LAB_0c75a96a;
      if (iRam2010d71c == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaf24,0x2cc89be4,0x2cc52434);
      }
      else {
        cRam2010d704 = '\0';
        uRam2010d70c = 0;
        cRam2010d6fc = '\0';
        *(undefined2 *)(iRam2010d71c + 0x42) = 0;
      }
      FUN_0c72cc90(0x1a);
      iVar4 = iRam2010d71c;
    }
    else {
      if (cRam2010d705 != cRam2010d6fd) goto LAB_0c75a96a;
      if (cVar2 == '\x01') goto LAB_0c75a94c;
      if (cRam2010d706 != cRam2010d6fe) goto LAB_0c75a96a;
      if (cVar2 == '\x02') goto LAB_0c75a94c;
      if (cRam2010d707 != cRam2010d6ff) goto LAB_0c75a96a;
      if (cVar2 == '\x03') goto LAB_0c75a94c;
      if (cRam2010d708 != cRam2010d700) goto LAB_0c75a96a;
      if (cVar2 == '\x04') goto LAB_0c75a94c;
      if (cRam2010d709 != cRam2010d701) goto LAB_0c75a96a;
      if (cVar2 == '\x05') goto LAB_0c75a94c;
      if (cRam2010d70a != cRam2010d702) goto LAB_0c75a96a;
      iVar4 = iRam2010d71c;
      if (cVar2 == '\x06') goto LAB_0c75a94c;
    }
  }
  else {
LAB_0c75a96a:
    func_0x0c5964b8(uRam2010d718,1);
    (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0x34))();
    FUN_0c7597d4(0x2cc89cf0);
    iVar4 = iRam2010d71c;
    cRam2010d704 = '\0';
    cRam2010d6fc = '\0';
    *(undefined2 *)(iRam2010d71c + 0x42) = 0;
  }
  *(undefined1 *)(iVar4 + 0x43) = 0;
LAB_0c75a90a:
  *(undefined1 *)(iVar4 + 0x42) = 0;
  return;
}


