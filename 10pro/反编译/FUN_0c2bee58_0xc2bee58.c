// FUN_0c2bee58 @ 0xc2bee58  (thumb)

void FUN_0c2bee58(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  uint extraout_r1;
  int iStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0xa4) << 0x19) goto LAB_0c2befa4;
LAB_0c2bee72:
  bVar1 = *(byte *)(param_1 + 0x17e);
  iStack_1c = *(int *)(param_1 + 0x140);
  uStack_14 = CONCAT13(bVar1,CONCAT12(*(undefined1 *)(param_1 + 0x17f),
                                      *(undefined2 *)(param_1 + 0x17b)));
  if (bVar1 < 8) {
    cVar2 = *(char *)(param_1 + 0x178);
    uStack_18 = iStack_1c * (uint)bVar1 + 7 >> 3;
    uVar3 = *(uint *)(param_1 + 0x144);
  }
  else {
    uStack_18 = iStack_1c * (uint)(bVar1 >> 3);
    cVar2 = *(char *)(param_1 + 0x178);
    uVar3 = *(uint *)(param_1 + 0x144);
  }
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0xa8) << 0x1e < 0)) {
    switch(*(undefined1 *)(param_1 + 0x179)) {
    case 0:
      if ((uVar3 & 7) == 0) goto LAB_0c2beee4;
      break;
    case 1:
      if (((uVar3 & 7) == 0) && (4 < *(uint *)(param_1 + 300))) goto LAB_0c2beee4;
      break;
    case 2:
      if ((uVar3 & 7) == 4) goto LAB_0c2beee4;
      break;
    case 3:
      if (((uVar3 & 3) == 0) && (2 < *(uint *)(param_1 + 300))) goto LAB_0c2beee4;
      break;
    case 4:
      if ((uVar3 & 3) == 2) goto LAB_0c2beee4;
      break;
    case 5:
      if ((-1 < (int)(uVar3 << 0x1f)) && (1 < *(uint *)(param_1 + 300))) goto LAB_0c2beee4;
      break;
    default:
      goto LAB_0c2bf054;
    }
LAB_0c2beff8:
    FUN_0c2c99c8(param_1);
    return;
  }
LAB_0c2beee4:
  do {
    if (*(int *)(param_1 + 0xa0) << 0x1d < 0) {
      **(undefined1 **)(param_1 + 0x150) = 0xff;
      FUN_0c2c9770(param_1,*(undefined4 *)(param_1 + 0x150),uStack_18 + 1);
      pbVar4 = *(byte **)(param_1 + 0x150);
      bVar1 = *pbVar4;
      if (bVar1 != 0) {
        if (4 < bVar1) goto LAB_0c2bf044;
        FUN_0c2c96fc(param_1,&iStack_1c,pbVar4 + 1,*(int *)(param_1 + 0x14c) + 1,bVar1);
        pbVar4 = *(byte **)(param_1 + 0x150);
      }
      func_0x0c4c8db0(*(undefined4 *)(param_1 + 0x14c),pbVar4,uStack_18 + 1);
      if ((*(int *)(param_1 + 0x280) << 0x1d < 0) && (*(char *)(param_1 + 0x284) == '@')) {
        FUN_0c2beac0(&iStack_1c,*(int *)(param_1 + 0x150) + 1);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        FUN_0c2c3ae8(param_1,&iStack_1c);
      }
      if (*(byte *)(param_1 + 0x183) != 0) break;
      *(byte *)(param_1 + 0x183) = uStack_14._3_1_;
      if (uStack_14._3_1_ <= *(byte *)(param_1 + 0x182)) goto LAB_0c2bef5e;
    }
    else {
      FUN_0c2be4d4(param_1,0x2cb4f284);
LAB_0c2bf044:
      FUN_0c2be4d4(param_1,0x2cb4f2a8);
    }
    FUN_0c2be4d4(param_1,0x2cb4f2c4);
    uVar3 = extraout_r1;
LAB_0c2bf054:
    if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c2beff8;
  } while( true );
  if (*(byte *)(param_1 + 0x183) == uStack_14._3_1_) {
LAB_0c2bef5e:
    if ((*(char *)(param_1 + 0x178) == '\0') || (-1 < *(int *)(param_1 + 0xa8) << 0x1e)) {
      if (param_2 != 0) {
        FUN_0c2c8f94(param_1,param_2,0xffffffff);
      }
    }
    else {
      if (*(byte *)(param_1 + 0x179) < 6) {
        FUN_0c2c93d8(&iStack_1c,*(int *)(param_1 + 0x150) + 1);
      }
      if (param_2 != 0) {
        FUN_0c2c8f94(param_1,param_2,0);
      }
    }
    FUN_0c2c99c8(param_1);
    if (*(code **)(param_1 + 0x1ec) != (code *)0x0) {
      (**(code **)(param_1 + 0x1ec))
                (param_1,*(undefined4 *)(param_1 + 0x144),*(undefined1 *)(param_1 + 0x179));
    }
    return;
  }
  FUN_0c2be4d4(param_1,0x2cb4f2dc);
LAB_0c2befa4:
  FUN_0c2c9ca8();
  goto LAB_0c2bee72;
}


