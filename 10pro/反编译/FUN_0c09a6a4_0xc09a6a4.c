// FUN_0c09a6a4 @ 0xc09a6a4  (thumb)

void FUN_0c09a6a4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  func_0x0c0c7f48(auStack_68,&uStack_88,&uStack_84);
  func_0x0c0c7ce0(0x30,&uStack_80);
  FUN_0c0a9fa0(4,0x2cb3693c,0x49,0x2cce1504,0x2cb36980,auStack_68,uStack_88,uStack_84,uStack_80);
  func_0x0c0c79e0(&uStack_78);
  FUN_0c0a9fa0(4,0x2cb3693c,0x51,0x2cce1504,0x2cb369c4,uStack_78);
  FUN_0c0a9fa0(4,0x2cb3693c,0x52,0x2cce1504,0x2cb369e0,uStack_74);
  FUN_0c0a9fa0(4,0x2cb3693c,0x53,0x2cce1504,0x2cb36a04,uStack_70);
  puVar4 = (undefined4 *)0x2cce12bc;
  uVar3 = 0;
  do {
    iVar1 = func_0x0c0c7c80(uVar3 & 0xff);
    puVar4 = puVar4 + 1;
    uVar5 = *puVar4;
    if (iVar1 == 0) {
      uVar6 = 0x2cb36a40;
    }
    else {
      uVar6 = 0x2cb36a24;
    }
    uVar2 = uVar3 + 1;
    FUN_0c0a9fa0(4,0x2cb3693c,0x58,0x2cce1504,0x2cb36a28,uVar3,uVar5,uVar6);
    uVar3 = uVar2;
  } while (uVar2 != 0x2e);
  uStack_7c = 0;
  func_0x0c0c7698(&uStack_7c);
  FUN_0c0a9fa0(4,0x2cb3693c,0x5f,0x2cce1504,0x2cb36a44,uStack_7c,uVar5,uVar6);
  return;
}


