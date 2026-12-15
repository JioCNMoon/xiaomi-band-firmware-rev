// FUN_0c63055c @ 0xc63055c  (thumb)

void FUN_0c63055c(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (puRam201066f4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7ea0);
    return;
  }
  if (*(char *)(puRam201066f4 + 0xe) == '\0') {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f690);
    uVar2 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) == '\0') goto LAB_0c6305ea;
LAB_0c630586:
    func_0x0c5963e8(uVar2,0x2cc4f668);
    sVar1 = *(short *)(puRam201066f4 + 0xe);
    uVar2 = puRam201066f4[2];
  }
  else {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f668);
    uVar2 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) != '\0') goto LAB_0c630586;
LAB_0c6305ea:
    func_0x0c5963e8(uVar2,0x2cc4f690);
    sVar1 = *(short *)(puRam201066f4 + 0xe);
    uVar2 = puRam201066f4[2];
  }
  if (sVar1 != 0) {
    func_0x0c596790(uVar2,0xff,0);
    func_0x0c596790(puRam201066f4[3],0xff,0);
    iVar3 = func_0x0c597210(puRam201066f4[2],0);
    if (iVar3 != 0) {
      func_0x0c596cf0(iVar3,2);
    }
    iVar3 = func_0x0c597210(puRam201066f4[3],0);
    if (iVar3 != 0) {
      func_0x0c596cf0(iVar3,2);
    }
    if (puRam201066f4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7eac);
    }
    else {
      uVar2 = puRam201066f4[0xc];
      uVar4 = puRam201066f4[0xd];
      iVar3 = FUN_0ca9d904(uVar2,uVar4,0,0x40320000);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca9d918(uVar2,uVar4,0,0x40400000);
        if (iVar3 == 0) {
          FUN_0ca46938(0x201066e4,0x10,0x2cc4f634);
          uRam200d999c = 0x201066e4;
        }
        else {
          uRam200d999c = FUN_0ca41974(0x2cc4f61c);
        }
      }
      else {
        uRam200d999c = FUN_0ca41974(0x2cc4f604);
      }
      FUN_0c5f77bc(uRam200d9998);
      FUN_0c5f78b4(uRam200d9998,uRam200d99a0);
      iVar3 = FUN_0c5f78a4(uRam200d9998);
      if (iVar3 != 0) goto SUB_0c597290;
    }
    return;
  }
  func_0x0c596790(uVar2,0x99,0);
  func_0x0c596790(puRam201066f4[3],0x99,0);
  iVar3 = func_0x0c597210(puRam201066f4[2],0);
  if (iVar3 != 0) {
    func_0x0c5964b8(iVar3,2);
  }
  iVar3 = func_0x0c597210(puRam201066f4[3],0);
  if (iVar3 != 0) {
    func_0x0c5964b8(iVar3,2);
  }
  FUN_0c5f77bc(uRam200d9998,0x2cbd9654);
  FUN_0c5f78b4(uRam200d9998,uRam200d99a0);
  iVar3 = FUN_0c5f78a4(uRam200d9998);
  if (iVar3 == 0) {
    return;
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar3,1,0xc,0x10);
  return;
}


