//  @ 0xc25bdd8  (thumb)

void FUN_0c25bdd8(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c260630(&UNK_0c2df6d1,5);
  if (iVar3 == 0) {
    bVar5 = 5;
  }
  else {
    bVar5 = *(byte *)(iVar3 + 1);
  }
  func_0x0c06b0e8(6,0x2c6b1c16,0x2c6bf31a,0x2c6b432c,bVar5);
  if (bVar5 < 5) {
    uVar4 = func_0x0c260800(bVar5,0xc);
    uVar2 = func_0x0c260800(bVar5,2);
    uVar6 = func_0x0c260800(bVar5,3);
    func_0x0c06b0e8(6,0x2c6b1c2f,0x2c6bf31a,0x2c6b432c,uVar4,uVar2);
    if (*param_1 == '\0') {
      func_0x0c266d44(uVar4,(int)((ulonglong)uVar6 >> 0x20),uVar2,uStack_24,uVar6,bVar5);
    }
    else {
      func_0x0c266104(0x10,uVar4,uVar2,uStack_24,uVar6,4);
      if (*param_1 == '\x01') {
        if (((param_1[8] != '\0') && (param_1[0x40] != '\0')) && (param_1[0x48] != '\0')) {
          func_0x0c3b466c(0xf0010,param_1 + 0x10);
        }
      }
      else {
        func_0x0c06b0e8(4,0x2c6b1c58,0x2c6bf31a,0x2c6b432c,*param_1);
      }
      func_0x0c3b466c(0xf0018,*param_1,1);
    }
  }
  if (cRam200a6485 == '\0') {
    cVar1 = *param_1;
    FUN_0c25bc88(cVar1 == '\0');
    uRam200cd6fc = cVar1 == '\0';
  }
  return;
}


