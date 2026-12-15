// FUN_0c90f954 @ 0xc90f954  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

void FUN_0c90f954(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_28;
  int iStack_20;
  
  iStack_90 = param_1;
  if ((*(char *)(param_1 + 0x70) == '\x01') && ((*(byte *)(param_1 + 0x71) & 0xfd) == 1)) {
    uRam2011a950 = 1;
    puStack_8c = &UNK_0c910121;
    func_0x0c595d30(&iStack_90);
  }
  else {
    if (*(short *)(param_1 + 0x70) != 1) {
      iVar2 = func_0x0c597850(param_1);
      func_0x0c595d30(&iStack_90);
      fStack_68 = (float)(longlong)iVar2;
      uStack_64 = 0xcf000000;
      uStack_5c = 200;
      uStack_80 = 0xc90fa31;
      uStack_60 = 0xc2c80000;
      puStack_8c = (undefined *)0xc90f55d;
      uStack_70 = 0x1c05e611;
      func_0x0c597680(&iStack_90);
      goto FUN_0c8daab8;
    }
    func_0x0c595d30(&iStack_90);
    puStack_8c = &UNK_0c910101;
  }
  fStack_68 = 0.0;
  uStack_5c = 0xaa;
  uStack_64 = 0xcf000000;
  uStack_60 = 0x432a0000;
  uStack_80 = 0xc90fa31;
  func_0x0c597680(&iStack_90);
FUN_0c8daab8:
  iVar2 = FUN_0c8fcb78();
  uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar2 == 0) &&
     (uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
    if (cRam2ccda0b0 != '\0') {
      uStack_28 = 0x2ccda0b02ce005fc;
      FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
    }
    uRam20117b73 = 1;
    FUN_0ca4ee20(0x20117cc4,0x2ccda0b0,0x21);
    uRam20117ce4 = 0;
    uRam20117ce8 = FUN_0c8facbc();
    uVar3 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar3;
    iRam20117be4 = (int)((ulonglong)uVar3 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar3);
    iVar2 = FUN_0c278a10(0x20117be8);
    cVar1 = cRam20117d59;
    uVar3 = uRam20117ce8;
    if (iVar2 == 0) {
      iRam201179e4 = iRam201179e4 + 1;
      uStack_28 = 0x2ccccc8c2ce00878;
      iStack_20 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar1,2,uRam20117aa0);
      }
      FUN_0c2789f0(uRam20117810);
      uStack_28 = 0;
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
      return;
    }
  }
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar3;
  return;
}


