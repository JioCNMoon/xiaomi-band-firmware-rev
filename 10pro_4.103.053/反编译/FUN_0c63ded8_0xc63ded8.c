// FUN_0c63ded8 @ 0xc63ded8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */

void FUN_0c63ded8(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar3 = (**(code **)(*(int *)(param_1 + 0x50) + 0x58))(*(undefined1 *)(param_1 + 0x54));
  if (iVar3 == 0) {
    (**(code **)(*(int *)(param_1 + 0x50) + 0x28))(*(undefined1 *)(param_1 + 0x54));
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar3 = 0;
      if (*(int *)(param_1 + 0x58) != 0) {
        return;
      }
      goto LAB_0c63df16;
    }
    if (*(char *)(param_1 + 0x54) != '\x01') {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x5c);
    if (iVar3 != 0) {
      return;
    }
LAB_0c63df56:
    uVar4 = FUN_0c8d95a0(0x2cc51f34);
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    FUN_0c8d9db4(uVar4,1);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x5c),2);
    FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x5c),2);
    FUN_0c8d9b98(*(undefined4 *)(param_1 + 0x5c),0);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x50) + 0x34))(*(undefined1 *)(param_1 + 0x54));
    iVar3 = (**(code **)(*(int *)(param_1 + 0x50) + 0x58))(*(undefined1 *)(param_1 + 0x54));
    cVar5 = *(char *)(param_1 + 0x54);
    if (cVar5 == '\0') {
      iVar6 = *(int *)(param_1 + 0x58);
      if (iVar6 != 0) {
        if (iVar3 != 1) {
          return;
        }
        goto LAB_0c63df80;
      }
LAB_0c63df16:
      uVar4 = FUN_0c8a620c(0xf0000006,0x2cc51ddc);
      cVar5 = *(char *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x58) = uVar4;
    }
    if ((cVar5 == '\x01') && (*(int *)(param_1 + 0x5c) == 0)) goto LAB_0c63df56;
  }
  if (iVar3 != 1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x58);
  if (*(char *)(param_1 + 0x54) == '\0') {
    if (iVar6 != 0) goto LAB_0c63df80;
    iVar6 = FUN_0c8a620c(0xf0000006,0x2cc51ddc);
    *(int *)(param_1 + 0x58) = iVar6;
  }
  if (iVar6 == 0) {
    return;
  }
LAB_0c63df80:
  iVar3 = FUN_0c8a651c(iVar6);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  iVar6 = *(int *)(iVar3 + 0x14) + 1;
  *(int *)(iVar3 + 0x14) = iVar6;
  if (((1 < iVar6) || (*(int *)(iVar3 + 0x20) == 0)) ||
     (FUN_0c8d9b98(*(int *)(iVar3 + 0x20),1), *(char *)(iVar3 + 0xe) == '\0')) {
    return;
  }
  if (cRam20117d59 == '\x02') {
    iVar3 = FUN_0c8fcb78();
    uVar8 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
    if ((iVar3 == 0) &&
       (uVar8 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
      if (cRam2ccc3ed4 != '\0') {
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2ccc3ed4);
      }
      uRam20117b73 = 1;
      FUN_0ca4ee20(0x20117cc4,0x2ccc3ed4,0x21);
      uRam20117ce4 = 0;
      uRam20117ce8 = FUN_0c8facbc();
      uVar8 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar8;
      iRam20117be4 = (int)((ulonglong)uVar8 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar8);
      iVar3 = FUN_0c278a10(0x20117be8);
      cVar5 = cRam20117d59;
      uVar8 = uRam20117ce8;
      if (iVar3 == 0) {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar5,2,cRam20117aa0);
        }
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
        return;
      }
    }
    uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
    uRam20117ce8._0_4_ = (undefined4)uVar8;
    return;
  }
  iVar3 = FUN_0c8a6800();
  if (iVar3 != 0) {
    FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2ccc3ed4);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,0x2ccc3ed4);
  uRam20117cf0 = 0x1a;
  uRam20117b73 = 0;
  uRam20117cf8 = FUN_0ca4fa14();
  uRam20117d00 = FUN_0c8fad8c();
  cVar5 = cRam20117d59;
  iRam20117d50 = iRam20117d50 + 1;
  uRam20117d08 = cRam20117aa0 == '\x02';
  iRam201179e4 = iRam201179e4 + 1;
  uRam20117d28 = uRam20117d00;
  FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
  if (iRam201179e4 == 1) {
    FUN_0c8d6d14(cVar5,2,cRam20117aa0);
  }
  uVar8 = FUN_0c8fad24();
  iRam20117be0 = uRam201179d8 + (uint)uVar8;
  iRam20117be4 = (int)((ulonglong)uVar8 >> 0x20) +
                 ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar8);
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
  cVar5 = cRam20117d59;
  uVar8 = uRam20117cf8;
  uVar1 = uRam20117d00;
  uVar2 = uRam20117d28;
  if (cRam201179cc != '\0') {
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
    uVar8 = uRam20117cf8;
    uVar1 = uRam20117d00;
    uVar2 = uRam20117d28;
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar5,2,cRam20117aa0);
      uVar8 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
    }
  }
  cVar5 = cRam20117d59;
  uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20117d28._0_4_ = (undefined4)uVar2;
  uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20117d00._0_4_ = (undefined4)uVar1;
  uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  uRam20117cf8._0_4_ = (undefined4)uVar8;
  if (cRam201179cd != '\0') {
    iRam201179e4 = iRam201179e4 + 1;
    uRam20117cf8 = uVar8;
    uRam20117d00 = uVar1;
    uRam20117d28 = uVar2;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar5,2,cRam20117aa0);
    }
    uVar7 = iRam201179d0 * 1000;
    lRam20117b78 = FUN_0c8fad24();
    lRam20117b78 = lRam20117b78 + (ulonglong)uVar7;
    FUN_0c2789f0(uRam20117810);
    FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar7,0,0);
    uRam20117b70 = 1;
    return;
  }
  uRam20117b70 = 1;
  return;
}


