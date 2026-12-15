// FUN_0c8da8f0 @ 0xc8da8f0  (thumb)

void FUN_0c8da8f0(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((cRam20117d08 != '\0') && (uRam20117d00 != 0 || iRam20117d04 != 0)) &&
     (uVar5 = FUN_0c8fad8c(), uVar1 = (int)((ulonglong)uVar5 >> 0x20) - iRam20117d04,
     uVar2 = (uint)((uint)uVar5 < uRam20117d00),
     uVar1 == uVar2 && (uint)(299 < (uint)uVar5 - uRam20117d00) <= uVar1 - uVar2)) {
    FUN_0ca4ef40(6,0,0x2cccd704,0x2ccccb18,0x2ce005d4);
    return;
  }
  iVar4 = FUN_0c8fcb78();
  uVar5 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar4 == 0) &&
     (uVar5 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
    uRam20117b73 = 1;
    FUN_0ca4ee20(0x20117cc4,0x2cccd73c,0x21);
    uRam20117ce4 = 0;
    uRam20117ce8 = FUN_0c8facbc();
    uVar5 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar5;
    iRam20117be4 = (int)((ulonglong)uVar5 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar5);
    iVar4 = FUN_0c278a10(0x20117be8);
    cVar3 = cRam20117d59;
    uVar5 = uRam20117ce8;
    if (iVar4 == 0) {
      iRam201179e4 = iRam201179e4 + 1;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,uRam20117aa0);
      }
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0);
      return;
    }
  }
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar5;
  return;
}


