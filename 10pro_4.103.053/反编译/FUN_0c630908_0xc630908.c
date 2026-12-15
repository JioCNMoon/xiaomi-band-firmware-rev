// FUN_0c630908 @ 0xc630908  (thumb)

void FUN_0c630908(void)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (puRam201066f4 == (undefined4 *)0x0) {
    uVar4 = 0x2cdc7f24;
LAB_0c630962:
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,uVar4);
  }
  else {
    iVar5 = FUN_0c633804();
    puVar3 = puRam201066f4;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7f24);
    }
    else {
      *(byte *)((int)puRam201066f4 + 0x39) = *(byte *)((int)puRam201066f4 + 0x39) ^ 1;
      (**(code **)(iVar5 + 0x58))(iVar5,*(undefined1 *)(puVar3 + 0xe));
      if (puRam201066f4 == (undefined4 *)0x0) {
        uVar4 = 0x2cdc7f10;
        goto LAB_0c630962;
      }
      piVar1 = puRam201066f4 + 4;
      if (*piVar1 != 0) {
        *(undefined1 *)(puRam201066f4 + 5) = 1;
        FUN_0c280bc0(*piVar1,0xc630691,800,0,0);
      }
    }
  }
  if (puRam201066f4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7ea0);
    return;
  }
  if (*(char *)(puRam201066f4 + 0xe) == '\0') {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f690);
    uVar4 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) == '\0') goto LAB_0c6305ea;
LAB_0c630586:
    func_0x0c5963e8(uVar4,0x2cc4f668);
    sVar2 = *(short *)(puRam201066f4 + 0xe);
    uVar4 = puRam201066f4[2];
  }
  else {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f668);
    uVar4 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) != '\0') goto LAB_0c630586;
LAB_0c6305ea:
    func_0x0c5963e8(uVar4,0x2cc4f690);
    sVar2 = *(short *)(puRam201066f4 + 0xe);
    uVar4 = puRam201066f4[2];
  }
  if (sVar2 != 0) {
    func_0x0c596790(uVar4,0xff,0);
    func_0x0c596790(puRam201066f4[3],0xff,0);
    iVar5 = func_0x0c597210(puRam201066f4[2],0);
    if (iVar5 != 0) {
      func_0x0c596cf0(iVar5,2);
    }
    iVar5 = func_0x0c597210(puRam201066f4[3],0);
    if (iVar5 != 0) {
      func_0x0c596cf0(iVar5,2);
    }
    if (puRam201066f4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7eac);
    }
    else {
      uVar4 = puRam201066f4[0xc];
      uVar6 = puRam201066f4[0xd];
      iVar5 = FUN_0ca9d904(uVar4,uVar6,0,0x40320000);
      if (iVar5 == 0) {
        iVar5 = FUN_0ca9d918(uVar4,uVar6,0,0x40400000);
        if (iVar5 == 0) {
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
      iVar5 = FUN_0c5f78a4(uRam200d9998);
      if (iVar5 != 0) goto SUB_0c597290;
    }
    return;
  }
  func_0x0c596790(uVar4,0x99,0);
  func_0x0c596790(puRam201066f4[3],0x99,0);
  iVar5 = func_0x0c597210(puRam201066f4[2],0);
  if (iVar5 != 0) {
    func_0x0c5964b8(iVar5,2);
  }
  iVar5 = func_0x0c597210(puRam201066f4[3],0);
  if (iVar5 != 0) {
    func_0x0c5964b8(iVar5,2);
  }
  FUN_0c5f77bc(uRam200d9998,0x2cbd9654);
  FUN_0c5f78b4(uRam200d9998,uRam200d99a0);
  iVar5 = FUN_0c5f78a4(uRam200d9998);
  if (iVar5 == 0) {
    return;
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,1,0xc,0x10);
  return;
}


