// FUN_0c4c0c44 @ 0xc4c0c44  (thumb)

void FUN_0c4c0c44(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  
  uVar4 = FUN_0c4ba58c(10);
  cVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar6 = FUN_0c4ba58c(3);
  uVar5 = FUN_0c4c0688(cVar1 == '\x03',param_1);
  FUN_0c4ba698(cVar1,uVar4,uVar5,0,0x14);
  if (param_1 != 0) {
    bVar3 = FUN_0c4c0714();
    FUN_0c4c06c0(bVar3 | 2);
  }
  FUN_0c4bb1a8(9U - param_1 & 0xff,uVar4,uVar2,uStack_2c,uVar6,cVar1);
  FUN_0c981584(0xf0016,uVar5,0);
  return;
}


