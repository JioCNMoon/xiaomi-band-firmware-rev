// FUN_0c6309c0 @ 0xc6309c0  (thumb)

void FUN_0c6309c0(void)

{
  undefined1 *puVar1;
  int *piVar2;
  short sVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (puRam201066f4 == (undefined4 *)0x0) {
    uVar5 = 0x2cdc7ec4;
LAB_0c630a14:
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,uVar5);
  }
  else {
    iVar6 = FUN_0c633804();
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7ec4);
    }
    else {
      bVar4 = *(byte *)(puRam201066f4 + 0xe);
      puVar1 = (undefined1 *)((int)puRam201066f4 + 0x39);
      *(byte *)(puRam201066f4 + 0xe) = bVar4 ^ 1;
      (**(code **)(iVar6 + 0x58))(iVar6,bVar4 ^ 1,*puVar1);
      if (puRam201066f4 == (undefined4 *)0x0) {
        uVar5 = 0x2cdc7f10;
        goto LAB_0c630a14;
      }
      piVar2 = puRam201066f4 + 4;
      if (*piVar2 != 0) {
        *(undefined1 *)(puRam201066f4 + 5) = 1;
        FUN_0c280bc0(*piVar2,0xc630691,800,0,0);
      }
    }
  }
  if (puRam201066f4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7ea0);
    return;
  }
  if (*(char *)(puRam201066f4 + 0xe) == '\0') {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f690);
    uVar5 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) == '\0') goto LAB_0c6305ea;
LAB_0c630586:
    func_0x0c5963e8(uVar5,0x2cc4f668);
    sVar3 = *(short *)(puRam201066f4 + 0xe);
    uVar5 = puRam201066f4[2];
  }
  else {
    func_0x0c5963e8(*puRam201066f4,0x2cc4f668);
    uVar5 = puRam201066f4[1];
    if (*(char *)((int)puRam201066f4 + 0x39) != '\0') goto LAB_0c630586;
LAB_0c6305ea:
    func_0x0c5963e8(uVar5,0x2cc4f690);
    sVar3 = *(short *)(puRam201066f4 + 0xe);
    uVar5 = puRam201066f4[2];
  }
  if (sVar3 != 0) {
    func_0x0c596790(uVar5,0xff,0);
    func_0x0c596790(puRam201066f4[3],0xff,0);
    iVar6 = func_0x0c597210(puRam201066f4[2],0);
    if (iVar6 != 0) {
      func_0x0c596cf0(iVar6,2);
    }
    iVar6 = func_0x0c597210(puRam201066f4[3],0);
    if (iVar6 != 0) {
      func_0x0c596cf0(iVar6,2);
    }
    if (puRam201066f4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7eac);
    }
    else {
      uVar5 = puRam201066f4[0xc];
      uVar7 = puRam201066f4[0xd];
      iVar6 = FUN_0ca9d904(uVar5,uVar7,0,0x40320000);
      if (iVar6 == 0) {
        iVar6 = FUN_0ca9d918(uVar5,uVar7,0,0x40400000);
        if (iVar6 == 0) {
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
      iVar6 = FUN_0c5f78a4(uRam200d9998);
      if (iVar6 != 0) goto SUB_0c597290;
    }
    return;
  }
  func_0x0c596790(uVar5,0x99,0);
  func_0x0c596790(puRam201066f4[3],0x99,0);
  iVar6 = func_0x0c597210(puRam201066f4[2],0);
  if (iVar6 != 0) {
    func_0x0c5964b8(iVar6,2);
  }
  iVar6 = func_0x0c597210(puRam201066f4[3],0);
  if (iVar6 != 0) {
    func_0x0c5964b8(iVar6,2);
  }
  FUN_0c5f77bc(uRam200d9998,0x2cbd9654);
  FUN_0c5f78b4(uRam200d9998,uRam200d99a0);
  iVar6 = FUN_0c5f78a4(uRam200d9998);
  if (iVar6 == 0) {
    return;
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar6,1,0xc,0x10);
  return;
}


