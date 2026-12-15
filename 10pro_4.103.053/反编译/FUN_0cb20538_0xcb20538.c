// FUN_0cb20538 @ 0xcb20538  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb20538(void)

{
  undefined4 uVar1;
  int iVar2;
  code *unaff_r7;
  int unaff_r11;
  undefined1 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000014;
  undefined1 in_stack_00000098;
  undefined1 uStack00000099;
  undefined1 uStack0000009a;
  undefined4 uStack0000009b;
  undefined4 uStack0000009f;
  undefined4 uStack000000a3;
  undefined4 uStack000000a7;
  undefined1 uStack000000ab;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined1 in_stack_000000cc;
  int in_stack_000000fc;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined1 in_stack_00000130;
  undefined1 uStack00000131;
  int in_stack_00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  undefined4 in_stack_00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_000001b8;
  undefined4 in_stack_000001bc;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  int in_stack_000001ec;
  undefined1 in_stack_000001f0;
  int in_stack_0000032c;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  (*unaff_r7)(0x14);
  uVar1 = func_0x0cbbb1f8();
  FUN_0cb2a138(0x2cd14480,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x487,uVar1);
  func_0x0cbbb0c0(_FUN_0cb2086c);
  func_0x0cbbb510(&stack0x000001f0,0,0x20);
  in_stack_000001ec = 0x20;
  func_0x0cbbb510(&stack0x000001cc,0,0x20);
  in_stack_000001c8 = 0x20;
  func_0x0cbbb1f8();
  FUN_0cb1ed2c();
  FUN_0cb2a138(0x2cd14654,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x491,&stack0x000001cc);
  if (unaff_r11 == 3) {
    func_0x0cbbb510(&stack0x00000018,0,0x20);
    in_stack_00000014 = 0x20;
    iVar2 = FUN_0cb367d8(7,&stack0x00000018,&stack0x00000014);
    if ((iVar2 == 0) && (in_stack_00000014 != 0)) {
      func_0x0cbbb510(&stack0x00000038,0,0x20);
      FUN_0ca468b8(&stack0x00000038,0x2cd14b84,&stack0x0000001c);
      uVar1 = func_0x0cbbb1f8(&stack0x00000038);
      FUN_0cb2a138(0x2cd14b8c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x49e,uVar1,&stack0x00000038);
      puVar4 = &stack0x000001f0;
      iVar2 = FUN_0cb1ffe8(&stack0x00000038);
      FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4a1,in_stack_000001ec,puVar4);
      if ((iVar2 == 0) && (in_stack_000001ec == 0x10)) goto LAB_0cb20618;
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4a2,0x2cd14bb8,puVar4);
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x497,0x2cd14b5c);
    }
    uVar1 = 99;
  }
  else {
    puVar4 = &stack0x000001f0;
    iVar2 = FUN_0cb1ffe8(&stack0x000001cc);
    FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4a5,in_stack_000001ec,puVar4);
    if ((iVar2 != 0) || (in_stack_000001ec != 0x10)) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4a6,0x2cd14bb8,puVar4);
      return 99;
    }
LAB_0cb20618:
    in_stack_000001b8 = 0;
    in_stack_000001bc = 0;
    in_stack_000001c0 = 0;
    in_stack_000001c4 = 0;
    if (in_stack_0000032c == 0) {
      iVar2 = func_0x0cbbb1f8(&stack0x000001b8);
      *(undefined4 *)((int)&stack0x000001b8 + iVar2) = uRam2cd14be8;
      *(undefined4 *)((int)&stack0x000001bc + iVar2) = uRam2cd14bec;
      *(undefined1 *)((int)&stack0x000001c0 + iVar2) = uRam2cd14bf0;
    }
    else {
      FUN_0ca468b8(&stack0x000001b8,0x2cd14bf4,in_stack_0000032c);
    }
    iVar2 = FUN_0cb20290();
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd14c2c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4b4);
      func_0x0cbbb510(&stack0x00000138,0,0x80);
      in_stack_00000134 = 0x80;
      FUN_0cb2a138(0x2cd14c60,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4b9,0xf,in_stack_000001ec);
      uVar1 = func_0x0cbbb1f8(&stack0x000001b8);
      iVar2 = FUN_0cb23bec(0x10,0x2ccb27cc,5,&stack0x000001b8,uVar1,&stack0x000001f1,0xf,
                           &stack0x00000138,&stack0x00000134);
      if ((iVar2 == 0) && (in_stack_00000134 != 0)) {
        FUN_0cb2a138(0x2cd14ce0,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4c1,in_stack_00000134,
                     &stack0x00000138);
        uStack00000131 = 0;
        in_stack_00000120 = CONCAT31((int3)in_stack_00000138,in_stack_000001f0);
        in_stack_00000124._1_3_ = (undefined3)in_stack_0000013c;
        in_stack_00000124 =
             CONCAT31(in_stack_00000124._1_3_,(char)((uint)in_stack_00000138 >> 0x18));
        in_stack_00000128._1_3_ = (undefined3)in_stack_00000140;
        in_stack_00000128 =
             CONCAT31(in_stack_00000128._1_3_,(char)((uint)in_stack_0000013c >> 0x18));
        in_stack_0000012c._1_3_ = (undefined3)in_stack_00000144;
        in_stack_0000012c =
             CONCAT31(in_stack_0000012c._1_3_,(char)((uint)in_stack_00000140 >> 0x18));
        in_stack_00000130 = (undefined1)((uint)in_stack_00000144 >> 0x18);
        FUN_0cb2a138(0x2cd14d14,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4c7,0x11,&stack0x00000120);
        func_0x0cbbb510(&stack0x00000100,0,0x20);
        in_stack_000000fc = 0x20;
        FUN_0cb1eff8(&stack0x000001cc,in_stack_000001c8,&stack0x00000100,&stack0x000000fc);
        FUN_0cb2a138(0x2cd1458c,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4cd,in_stack_000000fc);
        iVar2 = in_stack_000000fc;
        (&stack0x00000100)[in_stack_000000fc] = 0;
        func_0x0cbbb510(&stack0x000000bc,0,0x40);
        in_stack_000000b8 = 0x40;
        FUN_0cb1dbc0(&stack0x00000120,0x11,&stack0x00000100,iVar2,&stack0x000000bc,&stack0x000000b8)
        ;
        FUN_0cb2a138(0x2cd14d44,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4d3,in_stack_000000b8);
        func_0x0cbbb510(&stack0x00000098,0,0x20);
        if (unaff_r11 == 3) {
          in_stack_00000098 = 0x4d;
        }
        else {
          in_stack_00000098 = 0x4e;
        }
        uStack00000099 = *in_stack_00000008;
        uStack0000009a = in_stack_00000008[1];
        uStack0000009b = in_stack_000000bc;
        uStack0000009f = in_stack_000000c0;
        uStack000000a3 = in_stack_000000c4;
        uStack000000a7 = in_stack_000000c8;
        uStack000000ab = in_stack_000000cc;
        puVar4 = &stack0x00000058;
        func_0x0cbbb510(puVar4,0,0x40);
        FUN_0cb2a8e6(&stack0x00000098,0x14,puVar4);
        uVar3 = 0x14;
        FUN_0cb2a138(0x2cd14d74,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4e2,0x14,puVar4);
        uVar1 = FUN_0cb1dbee(2);
        if (pcRam2014a024 == (code *)0x0) {
          FUN_0cb2a138(0x2cd14df0,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4ee,uVar3,puVar4);
          uVar1 = 99;
        }
        else {
          if (unaff_r11 == 3) {
            uVar3 = 0x2cd14ad4;
          }
          else {
            uVar3 = 0x2cd14afc;
          }
          FUN_0cb2a138(0x2cd14da4,0x2cbbff2c,0x2cd13724,0x2ce92bd4,0x4e9,in_stack_0000000c,uVar1,
                       uVar3,0x24);
          (*pcRam2014a024)(uVar1,&stack0x00000098,0x14,uVar3,0x24,(in_stack_00000008[1] & 2) == 0);
          uRam20149fd0 = 1;
          uRam20149fd1 = 0;
          (*pcRam2014a020)();
          uVar1 = 0;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4c0,0x2cd14cac);
        uVar1 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92bd4,0x4b2,0x2cd14c00);
      uVar1 = 99;
    }
  }
  return uVar1;
}


