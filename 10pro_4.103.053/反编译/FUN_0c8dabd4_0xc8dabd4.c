// FUN_0c8dabd4 @ 0xc8dabd4  (thumb)

void FUN_0c8dabd4(char *param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar4 = FUN_0c8fcb78();
  iVar6 = lRam20117be0._4_4_;
  uVar2 = (uint)lRam20117be0;
  lVar1 = CONCAT44(lRam20117be0._4_4_,(uint)lRam20117be0);
  uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar4 == 0) &&
     (lVar1 = CONCAT44(lRam20117be0._4_4_,(uint)lRam20117be0),
     uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
    uVar7 = FUN_0c8fad24();
    uVar5 = (uint)uVar7;
    iVar6 = (iVar6 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar2 < uVar5);
    if (iVar6 < (int)(uint)(uVar2 == uVar5)) {
      FUN_0ca4ef40(6,0,0x2cccd780,0x2cccc978,0x2ce005a4);
      uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
      lVar1 = CONCAT44(lRam20117be0._4_4_,(uint)lRam20117be0);
    }
    else {
      lVar1 = CONCAT44(lRam20117be0._4_4_,(uint)lRam20117be0);
      uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
      if (iVar6 < (int)(uint)(uVar2 - uVar5 < param_2)) {
        if (param_1 == (char *)0x0) {
          uRam20117cc4 = 0;
          uRam20117b73 = 1;
        }
        else {
          if (*param_1 != '\0') {
            FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005a4,param_1);
          }
          uRam20117b73 = 1;
          FUN_0ca4ee20(0x20117cc4,param_1,0x21);
          uRam20117ce4 = 0;
        }
        uRam20117ce8 = FUN_0c8facbc();
        lRam20117be0 = FUN_0c8fad24();
        lRam20117be0 = lRam20117be0 + (ulonglong)param_2;
        iVar6 = FUN_0c278a10(0x20117be8);
        cVar3 = cRam20117d59;
        lVar1 = lRam20117be0;
        uVar7 = uRam20117ce8;
        if (iVar6 == 0) {
          iRam201179e4 = iRam201179e4 + 1;
          FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
          if (iRam201179e4 == 1) {
            FUN_0c8d6d14(cVar3,2,uRam20117aa0);
          }
          FUN_0c2789f0(uRam20117810);
          FUN_0c280bc0(0x20117be8,0xc8d7ed1,param_2,0,0,0);
          lVar1 = lRam20117be0;
          uVar7 = uRam20117ce8;
        }
      }
    }
  }
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar7;
  lRam20117be0._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam20117be0._0_4_ = (uint)lVar1;
  return;
}


