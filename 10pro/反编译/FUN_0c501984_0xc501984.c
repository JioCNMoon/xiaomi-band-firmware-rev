// FUN_0c501984 @ 0xc501984  (thumb)

void FUN_0c501984(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)func_0x0c4c8310();
  uVar4 = *(undefined4 *)(puVar1[1] + 0x1c);
  FUN_0c4f8750(0xd0,uVar4,*puVar1,iRam200d80a4);
  FUN_0c4f8750(0xd0,uVar4,0x21,iRam200d80a4);
  uVar2 = FUN_0c4f9360(iRam200d80a4);
  FUN_0c4f8750(0xd0,uVar4,8,uVar2);
  iVar3 = FUN_0c4f7e94(uVar4,8);
  if (iVar3 != 0) {
    uVar2 = FUN_0c4f9360(iRam200d80a4);
    FUN_0c4f8750(0xd0,uVar4,6,uVar2);
  }
  Set_Connectionless_Slave_Broadcast_Receive(0xd0);
  uStack_20 = 0xd0;
  iStack_1c = iRam200d80a4;
  FUN_0c130d20(6,0x2cbb70a8,0x2cb7aa24,0x2cd2c0d0,0xd0,iRam200d80a4);
  uVar5 = FUN_0c131664(0);
  FUN_0c9e447c(0x80,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_20,2);
  if (cRam201172b8 != '\0') {
    FUN_0c4d233c(0xd0);
  }
  FUN_0c981584(0xf0006,0x200d7ed8,1);
  FUN_0c981584(0xf0027,iRam200d80a4,1);
  FUN_0c4ca728(0xb);
  FUN_0c31af80(0x2cbb708c,iRam200d80a4 + -1);
  return;
}


