// FUN_0c8a6b8c @ 0xc8a6b8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

void FUN_0c8a6b8c(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 == 3) {
    FUN_0ca4ef40(6,0,0x2ccc4244,0x2cc8ce00,0x2cdfb900);
    return;
  }
  if (iVar1 == 2) {
    iVar1 = FUN_0c8fcb78();
    uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
    if ((iVar1 == 0) &&
       (uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
      if (cRam2cc8ce00 != '\0') {
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2cc8ce00);
      }
      uRam20117b73 = 1;
      FUN_0ca4ee20(0x20117cc4,0x2cc8ce00,0x21);
      uRam20117ce4 = 0;
      uRam20117ce8 = FUN_0c8facbc();
      uVar3 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar3;
      iRam20117be4 = (int)((ulonglong)uVar3 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar3);
      iVar1 = FUN_0c278a10(0x20117be8);
      cVar2 = cRam20117d59;
      uVar3 = uRam20117ce8;
      if (iVar1 == 0) {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar2,2,uRam20117aa0);
        }
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0);
        return;
      }
    }
    uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    uRam20117ce8._0_4_ = (undefined4)uVar3;
    return;
  }
  iVar1 = FUN_0c8f3240();
  if ((iVar1 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1d) < 0)) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1f) < 0) {
      FUN_0ca4ef40(6,0,0x2ccc4290,0x2cc8ce00,0x2cdfb900,*param_1);
      return;
    }
    cVar2 = *(char *)(param_1 + 0xe);
    if (cVar2 == '\0') {
      cVar2 = '\x10';
      *(undefined1 *)(param_1 + 0xe) = 0x10;
    }
    FUN_0c8da45c(0x2cc8ce00,cVar2);
    FUN_0ca4ef40(6,0,0x2ccc42c0,0x2cc8ce00,0x2cdfb900,*param_1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc4274,0x2cc8ce00,0x2cdfb900);
  }
  return;
}


