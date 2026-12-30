// FUN_0c4a7a34 @ 0xc4a7a34  (thumb)

void FUN_0c4a7a34(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  uStack_150 = 0x1000001;
  uStack_14c = 0x1000100;
  uStack_158 = 0x23;
  auStack_160[0] = 0x40e02;
  uVar2 = FUN_0c9e02c4();
  FUN_0c130d20(6,0x2cbad7e0,0x2cbad718,0x2cd259a8,uVar2);
  uStack_148 = (undefined1)uVar2;
  cVar1 = FUN_0c48cbac(3);
  if (cVar1 != '\x01') {
    cVar1 = '\x02';
  }
  uStack_150._0_2_ = CONCAT11(cVar1,(undefined1)uStack_150);
  cVar1 = FUN_0c48cbac();
  if (cVar1 != '\x01') {
    cVar1 = '\x02';
  }
  uStack_150._0_3_ = CONCAT12(cVar1,(undefined2)uStack_150);
  uVar3 = FUN_0c48cbac();
  uVar3 = uVar3 & 0xff;
  uVar5 = uVar3;
  FUN_0c130d20(6,0x2cbad780,0x2cba8be0,0x2cd259c8,uVar3);
  if (uVar3 != 1) {
    uVar3 = 2;
  }
  uStack_14c._0_3_ = CONCAT12((char)uVar3,(undefined2)uStack_14c);
  cVar1 = FUN_0c48cbac(7);
  if (cVar1 != '\x01') {
    cVar1 = '\x02';
  }
  uStack_14c = CONCAT31(uStack_14c._1_3_,cVar1);
  iVar4 = FUN_0c9e5204(auStack_160,0);
  if (-1 < iVar4) {
    return;
  }
  FUN_0c130d20(3,0x2cbad800,0x2cbad718,0x2cd259a8,uVar5);
  return;
}


