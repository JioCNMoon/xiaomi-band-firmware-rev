// FUN_0c660f24 @ 0xc660f24  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */

void FUN_0c660f24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    iVar4 = FUN_0c8a620c(0xe0000006,0x2cc59094,param_3,0,param_4);
    *(int *)(param_1 + 0x138) = iVar4;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0x14) + 1;
      *(int *)(iVar4 + 0x14) = iVar5;
      if (((1 < iVar5) || (*(int *)(iVar4 + 0x20) == 0)) ||
         (FUN_0c8d9b98(*(int *)(iVar4 + 0x20),1), *(char *)(iVar4 + 0xe) == '\0')) {
        return;
      }
      if (cRam20117d59 == '\x02') {
        iVar4 = FUN_0c8fcb78();
        uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
        if ((iVar4 == 0) &&
           (uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02'))
        {
          if (cRam2ccc3ed4 != '\0') {
            FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2ccc3ed4);
          }
          uRam20117b73 = 1;
          FUN_0ca4ee20(0x20117cc4,0x2ccc3ed4,0x21);
          uRam20117ce4 = 0;
          uRam20117ce8 = FUN_0c8facbc();
          uVar7 = FUN_0c8fad24();
          iRam20117be0 = uRam201179d8 + (uint)uVar7;
          iRam20117be4 = (int)((ulonglong)uVar7 >> 0x20) +
                         ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar7);
          iVar4 = FUN_0c278a10(0x20117be8);
          cVar3 = cRam20117d59;
          uVar7 = uRam20117ce8;
          if (iVar4 == 0) {
            iRam201179e4 = iRam201179e4 + 1;
            FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
            if (iRam201179e4 == 1) {
              FUN_0c8d6d14(cVar3,2,cRam20117aa0);
            }
            FUN_0c2789f0(uRam20117810);
            FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
            return;
          }
        }
        uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
        uRam20117ce8._0_4_ = (undefined4)uVar7;
        return;
      }
      iVar4 = FUN_0c8a6800();
      if (iVar4 != 0) {
        FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2ccc3ed4);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,0x2ccc3ed4);
      uRam20117cf0 = 0x1a;
      uRam20117b73 = 0;
      uRam20117cf8 = FUN_0ca4fa14();
      uRam20117d00 = FUN_0c8fad8c();
      cVar3 = cRam20117d59;
      iRam20117d50 = iRam20117d50 + 1;
      uRam20117d08 = cRam20117aa0 == '\x02';
      iRam201179e4 = iRam201179e4 + 1;
      uRam20117d28 = uRam20117d00;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,cRam20117aa0);
      }
      uVar7 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar7;
      iRam20117be4 = (int)((ulonglong)uVar7 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar7);
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
      cVar3 = cRam20117d59;
      uVar7 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
      if (cRam201179cc != '\0') {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
        uVar7 = uRam20117cf8;
        uVar1 = uRam20117d00;
        uVar2 = uRam20117d28;
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar3,2,cRam20117aa0);
          uVar7 = uRam20117cf8;
          uVar1 = uRam20117d00;
          uVar2 = uRam20117d28;
        }
      }
      cVar3 = cRam20117d59;
      uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
      uRam20117d28._0_4_ = (undefined4)uVar2;
      uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      uRam20117d00._0_4_ = (undefined4)uVar1;
      uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uRam20117cf8._0_4_ = (undefined4)uVar7;
      if (cRam201179cd != '\0') {
        iRam201179e4 = iRam201179e4 + 1;
        uRam20117cf8 = uVar7;
        uRam20117d00 = uVar1;
        uRam20117d28 = uVar2;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar3,2,cRam20117aa0);
        }
        uVar6 = iRam201179d0 * 1000;
        lRam20117b78 = FUN_0c8fad24();
        lRam20117b78 = lRam20117b78 + (ulonglong)uVar6;
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar6,0,0);
        uRam20117b70 = 1;
        return;
      }
      uRam20117b70 = 1;
      return;
    }
  }
  return;
}


