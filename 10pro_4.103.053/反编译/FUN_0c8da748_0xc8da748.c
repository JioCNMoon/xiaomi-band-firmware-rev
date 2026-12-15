// FUN_0c8da748 @ 0xc8da748  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a3e) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a40) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a5a) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a44) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */

void FUN_0c8da748(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((cRam201179d5 != '\0') && (cRam20117b6e != '\0')) {
    if (cRam20117d59 == '\x02') {
      iVar2 = FUN_0c8fcb78();
      uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
      if ((iVar2 == 0) &&
         (uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
        uRam20117b73 = 1;
        FUN_0ca4ee20(0x20117cc4,0x2cccd6e4,0x21);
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
          FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
          if (iRam201179e4 == 1) {
            FUN_0c8d6d14(cVar1,2,uRam20117aa0);
          }
          FUN_0c2789f0(uRam20117810);
          FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
          return;
        }
      }
      uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
      uRam20117ce8._0_4_ = (undefined4)uVar3;
      return;
    }
    uRam20117aa0 = 7;
    iVar2 = FUN_0c8a6800();
    if (iVar2 == 0) {
      FUN_0c8d7798(0x2cccd6e4,0x1d);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cccd6e4);
    }
    uRam20117aa0 = 0;
  }
  return;
}


