// FUN_0c5c6cec @ 0xc5c6cec  (thumb)

void FUN_0c5c6cec(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined4 uStack_94;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined2 auStack_44 [16];
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    if (*(char *)(param_1 + 0x128) != '\0') {
      FUN_0c130d20(7,0x2cbf1aec,(int)*(char *)(param_1 + 0x131));
      if (*(char *)(param_1 + 0x131) == '\0') {
        FUN_0c5c6ba0(1);
        cVar1 = *(char *)(param_1 + 0x130);
        if (cVar1 == '\0') {
          FUN_0c5cc370(0x28);
        }
        else if (cVar1 == '\x01') {
          FUN_0c5cc370(0x1b,0);
        }
        else if (cVar1 == '\x02') {
          FUN_0c5cc370(0x26,0);
        }
      }
      else {
        FUN_0c5c6ba0(0);
      }
    }
  }
  else {
    FUN_0c130d20(7,0x2cbf19d4,(int)*(char *)(param_1 + 0xbc));
    cVar1 = *(char *)(param_1 + 0xbc);
    if (cVar1 == '\x01') {
      func_0x0c4c8980(&iStack_58,0,0x2c);
      iVar3 = func_0x0c4c81d8(uRam2012043c);
      iVar4 = func_0x0c4c81e0(uRam2012043c,0);
      if (iVar4 != 0) {
        func_0x0c4c89c0(iVar4,0);
        func_0x0c4c7c60(iVar4,0);
        func_0x0c4c80a0(iVar4,0);
        func_0x0c4c93c0(iVar4,0);
        func_0x0c4c91b0(iVar4,0x10);
        uStack_74 = CONCAT13(uStack_74._3_1_,0xffffff);
        func_0x0c4c8cb8(iVar4,uStack_74,0);
        func_0x0c4c83f8(iVar4,0x19,0);
        func_0x0c4c8770(iVar4,0);
        func_0x0c4c8500(iVar4,0x18,0);
        func_0x0c4c8628(iVar4,0x144,0x7c);
        uVar5 = func_0x0c4c86e0(uRam2012043c,iVar3 + -2);
        func_0x0c4c8ef0(iVar4,uVar5,0xe,0,0x10);
        func_0x0c4c9550(iVar4,0);
        uVar5 = func_0x0c4c8d58(iVar4,0);
        func_0x0c4c7fa0(uVar5,0x2cbf1a54);
        func_0x0c4c9188(uVar5,1,10,0x26);
        uVar6 = func_0x0c4c81e0(iVar4,0);
        Checkbox();
        func_0x0c4c8628(uVar6,1,0x5c);
        uStack_78 = CONCAT13(uStack_78._3_1_,0xffffff);
        func_0x0c4c8cb8(uVar6,uStack_78,0);
        func_0x0c4c83f8(uVar6,0x19,0);
        func_0x0c4c8ef0(uVar6,uVar5,0x14,8,0);
        uVar5 = func_0x0c4c8f30(iVar4);
        Polar(uVar5,0);
        uStack_7c = CONCAT13(uStack_7c._3_1_,0xffffff);
        func_0x0c4c8a70(uVar5,uStack_7c,0);
        func_0x0c4c8da0(uVar5,0xff,0);
        func_0x0c4c8628(uVar5,0xf0,0x2a);
        func_0x0c4c9188(uVar5,1,0x4b,0x10);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9490(uVar5,*(undefined4 *)(param_1 + 0xd0));
        uVar5 = func_0x0c4c8f30(iVar4);
        xcE(*(undefined4 *)(param_1 + 0xc0),0x2cbf1a08,auStack_44,auStack_48,auStack_4c,&iStack_50,
            &iStack_54,&iStack_58);
        iStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        if (iStack_50 < 0xd) {
          FUN_0c12a8bc(&iStack_70,0x16,0x2cbf1a88,0x2cbf1a94,iStack_50,iStack_54);
        }
        else {
          FUN_0c12a8bc(&iStack_70,0x16,0x2cbf1a88,0x2cbf1a80,iStack_50 + -0xc,iStack_54);
        }
        FUN_0c130d20(7,0x2cbf1a9c,&iStack_70);
        ConsecutiveFailCnt(uVar5,0);
        uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
        func_0x0c4c8a70(uVar5,uStack_80,0);
        func_0x0c4c8da0(uVar5,0x66,0);
        func_0x0c4c8628(uVar5,0xf0,0x2a);
        func_0x0c4c9188(uVar5,1,0x4b,0x42);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9490(uVar5,&iStack_70);
        FUN_0c130d20(7,0x2cbf1ab0,*(undefined4 *)(param_1 + 0xc0));
        xcE(*(undefined4 *)(param_1 + 0xc0),0x2cbf1a08,auStack_44,auStack_48,auStack_4c,&iStack_50,
            &iStack_54,&iStack_58);
        puVar7 = (undefined2 *)async_complete_screen_state_change(0x30,1);
        puRam20121514 = puVar7;
        iVar3 = func_0x0c4c85b0(*(undefined4 *)(param_1 + 0xd0));
        uVar5 = func_0x0c4c7a40(iVar3 + 1);
        puVar2 = puRam20121514;
        *(undefined4 *)(puVar7 + 8) = uVar5;
        iVar3 = *(int *)(puVar2 + 8);
        if (iVar3 == 0) {
          FUN_0c130d20(7,0x2cbf1ac4);
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0xd0);
          iVar4 = func_0x0c4c85b0(uVar5);
          func_0x0c4c89d0(iVar3,uVar5,iVar4 + 1);
          puVar2 = puRam20121514;
          *puRam20121514 = auStack_44[0];
          *(undefined1 *)(puVar2 + 1) = auStack_48[0];
          *(undefined1 *)((int)puVar2 + 3) = auStack_4c[0];
          *(undefined1 *)(puVar2 + 2) = (undefined1)iStack_50;
          *(undefined1 *)((int)puVar2 + 5) = (undefined1)iStack_54;
          *(undefined1 *)(puVar2 + 6) = 0;
          *(undefined1 *)((int)puVar2 + 7) = (undefined1)iStack_58;
          puVar2[0x14] = 0;
          puVar2[0xb] = 0x301;
          puVar2[0xc] = 0x101;
          FUN_0c5bfe68();
        }
      }
    }
    else if (cVar1 == '\x02') {
      FUN_0c130d20(7,0x2cbf1ab0,*(undefined4 *)(param_1 + 0xcc));
      xcE(*(undefined4 *)(param_1 + 0xcc),0x2cbf1ae0,&uStack_78,&uStack_74,&iStack_70);
      iStack_58 = uStack_78 * 0xe10 + uStack_74 * 0x3c + iStack_70;
      iStack_54 = iStack_58 >> 0x1f;
      FUN_0c5cc370(0x26,&iStack_58);
    }
    else if (cVar1 == '\0') {
      func_0x0c4c8980(&iStack_58,0,0x2c);
      iVar3 = func_0x0c4c81d8(uRam2012043c);
      iVar4 = func_0x0c4c81e0(uRam2012043c,0);
      if (iVar4 != 0) {
        func_0x0c4c89c0(iVar4,0,0);
        func_0x0c4c7c60(iVar4,0,0);
        func_0x0c4c80a0(iVar4,0,0);
        func_0x0c4c93c0(iVar4,0,0);
        func_0x0c4c91b0(iVar4,0x10);
        func_0x0c4c8cb8(iVar4,0xffffff,0);
        func_0x0c4c83f8(iVar4,0x19,0);
        func_0x0c4c8770(iVar4,0,0);
        func_0x0c4c8500(iVar4,0x18,0);
        func_0x0c4c8628(iVar4,0x144,0x74);
        uVar5 = func_0x0c4c86e0(uRam2012043c,iVar3 + -2);
        func_0x0c4c8ef0(iVar4,uVar5,0xe,0,0x14);
        func_0x0c4c9550(iVar4,0);
        uVar5 = FUN_0c99fee8(iVar4);
        func_0x0c4c8628(uVar5,0x50,0x30);
        func_0x0c4c9188(uVar5,8,0xfffffff6,0);
        func_0x0c4c9288(uVar5,1);
        func_0x0c4c83f0(uVar5,&UNK_0c686c9d,0,0);
        uVar5 = func_0x0c4c8f30(iVar4);
        iStack_70 = *(int *)(*(int *)(param_1 + 0xc0) + 0xb);
        uStack_6c = CONCAT31((uint3)uStack_6c._2_2_ << 8,
                             *(undefined1 *)(*(int *)(param_1 + 0xc0) + 0xf));
        Polar(uVar5,0);
        func_0x0c4c8a70(uVar5,0xffffff,0);
        func_0x0c4c8da0(uVar5,0xff,0);
        func_0x0c4c8628(uVar5,0xd8,0x2a);
        func_0x0c4c9188(uVar5,1,10,0xc);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9490(uVar5,&iStack_70);
        uVar5 = func_0x0c4c8f30(iVar4);
        EsdRegRead(uVar5,0);
        uStack_94 = CONCAT13(uStack_94._3_1_,0x990000);
        uStack_94 = CONCAT22(uStack_94._2_2_,0x9999);
        func_0x0c4c8a70(uVar5,uStack_94,0);
        func_0x0c4c8da0(uVar5,0x66,0);
        func_0x0c4c8628(uVar5,0xd8,0x2a);
        func_0x0c4c9188(uVar5,1,10,0x3e);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9490(uVar5,*(undefined4 *)((*(char *)(param_1 + 0xc5) + 1) * 4 + 0x200dcfd4));
        FUN_0c130d20(7,0x2cbf19e8,*(undefined4 *)(param_1 + 0xc0),(int)*(char *)(param_1 + 0xc5));
        xcE(*(undefined4 *)(param_1 + 0xc0),0x2cbf1a08,auStack_44,auStack_48,auStack_4c,&iStack_50,
            &iStack_54,&iStack_58);
        func_0x0c4c8980(0x20121520,0,0x30);
        uStack_7c = 0xffffffff;
        uStack_78 = 0xffffffff;
        iRam2012151c = iStack_50;
        iVar3 = (int)*(char *)(param_1 + 0xc5);
        uStack_74 = 0xffffffff;
        uRam20121520 = 1;
        iRam20121518 = iStack_54;
        if (iVar3 == 6) {
          xcE(*(undefined4 *)(param_1 + 200),0x2cbf1a1c,auStack_88,auStack_84,&uStack_80,&uStack_7c,
              &uStack_78,&uStack_74);
          FUN_0c130d20(7,0x2cbf1a34,uStack_7c,uStack_78,uStack_74);
          uRam2012152c = 0;
          if (uStack_7c < 7) {
            uStack_7c = (uStack_7c + 6) % 7;
            uRam2012152c = 1 << uStack_7c;
          }
          if (uStack_78 < 7) {
            uStack_78 = (uStack_78 + 6) % 7;
            uRam2012152c = uRam2012152c | 1 << uStack_78;
          }
          if (uStack_74 < 7) {
            uStack_74 = (uStack_74 + 6) % 7;
            uRam2012152c = uRam2012152c | 1 << uStack_74;
          }
        }
        else if (iVar3 == 5) {
          uRam2012152c = 0x60;
        }
        else {
          uRam2012152c = *(uint *)((iVar3 + 1) * 4 + 0x2cd40c0c);
        }
        FUN_0c479390(0x20121518);
      }
    }
  }
  return;
}


