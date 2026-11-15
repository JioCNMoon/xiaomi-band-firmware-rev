// monkey_update_uinput @ 0xc045434  (thumb)

void monkey_update_uinput(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cStack_25;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  char acStack_21 [5];
  
  cVar1 = '\0';
  acStack_21[0] = '\0';
  cStack_22 = '\0';
  cStack_23 = '\0';
  cStack_24 = '\0';
  cStack_25 = '\0';
  monkey_create(0x34,&cStack_22,1);
  monkey_create(0x42,&cStack_23,1);
  monkey_create(0x3a,&cStack_24,1);
  monkey_create(0x61,&cStack_25,1);
  if (param_1 == 0) {
    cVar3 = '`';
    cVar5 = '\x02';
    cVar1 = '!';
    uRam200977b8 = 0x100;
  }
  else {
    if (param_1 == 1) {
      cVar3 = ' ';
      uRam200977b8 = 0x40;
LAB_0c045590:
      cVar5 = ',';
    }
    else {
      if (param_1 == 2) {
        cVar3 = 'P';
        uRam200977b8 = 8;
        goto LAB_0c045590;
      }
      if (param_1 != 3) {
        cVar3 = 'P';
        cVar5 = ',';
        goto LAB_0c04548a;
      }
      cVar3 = '`';
      cVar5 = -0x50;
      uRam200977b8 = 1;
    }
    cVar1 = '?';
  }
LAB_0c04548a:
  if (param_2 == 0) {
    cVar2 = -0x28;
    cVar4 = '\x02';
    uRam20097944 = 0x100;
  }
  else {
    if (param_2 == 1) {
      cVar2 = 'X';
      uRam20097944 = 0x40;
    }
    else {
      if (param_2 == 2) {
        uRam20097944 = 8;
      }
      else if (param_2 == 3) {
        cVar2 = -0x28;
        cVar4 = -0x50;
        uRam20097944 = 1;
        goto LAB_0c04549e;
      }
      cVar2 = -0x48;
    }
    cVar4 = ',';
  }
LAB_0c04549e:
  if ((((cStack_22 != cVar5) || (cStack_23 != cVar3)) || (cStack_24 != cVar4)) ||
     (cStack_25 != cVar2)) {
    func_0x0c47d5e8(0x34,cVar5);
    func_0x0c47d5e8(0x3a,cVar4);
    func_0x0c47d5e8(0x42,cVar3);
    func_0x0c47d5e8(0x61,cVar2);
    func_0x0c47d5e8(0x5a,cVar2);
  }
  monkey_create(0x34,acStack_21,1);
  if (acStack_21[0] != cVar5) {
    func_0x0c47d5e8(0x34,cVar5);
  }
  monkey_create(0x3a,acStack_21,1);
  if (acStack_21[0] != cVar4) {
    func_0x0c47d5e8(0x3a,cVar4);
  }
  monkey_create(0x42,acStack_21,1);
  if (acStack_21[0] != cVar3) {
    func_0x0c47d5e8(0x42,cVar3);
  }
  monkey_create(0x5a,acStack_21,1);
  if (acStack_21[0] != cVar2) {
    func_0x0c47d5e8(0x5a,cVar2);
  }
  monkey_create(0x61,acStack_21,1);
  if (acStack_21[0] != cVar2) {
    func_0x0c47d5e8(0x61,cVar2);
  }
  monkey_create(0xe2,acStack_21,1);
  if (acStack_21[0] != cVar1) {
    func_0x0c47d5e8(0xe2,cVar1);
  }
  monkey_create(0xe2,acStack_21,1);
  monkey_dev_delete();
  return;
}


