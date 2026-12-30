// FUN_0c4be0cc @ 0xc4be0cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4be0cc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 in_stack_00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;
  undefined1 uStack0000002c;
  undefined1 uStack0000002d;
  undefined2 uStack0000002e;
  undefined4 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  do {
    if (param_1 == 0) {
      return unaff_r8;
    }
    do {
      iVar4 = 0x11;
      while( true ) {
        while( true ) {
          unaff_r4 = unaff_r4 + iVar4;
          if (unaff_r5 <= unaff_r4) {
            return 0;
          }
          if (unaff_r5 <= unaff_r4) {
            return 0;
          }
          iVar4 = FUN_0c4bdc58(*(undefined1 *)(unaff_r7 + unaff_r4),&stack0x0000000f,
                               &stack0x00000078);
          if (iVar4 != 1) break;
          if (unaff_r5 < unaff_r4 + 10) {
            return 0;
          }
          FUN_0c4bdc78(unaff_r4 + 1 + unaff_r7,(int)&stack0x00000038 + 1,9,&stack0x0000000f);
          in_stack_00000024 = in_stack_00000038;
          uVar2 = in_stack_00000024;
          uStack00000028 = (undefined1)in_stack_0000003c;
          uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
          uStack0000002a = (undefined1)(in_stack_0000003c >> 0x10);
          uStack0000002b = (undefined1)(in_stack_0000003c >> 0x18);
          uStack0000002c = (undefined1)in_stack_00000040;
          uStack0000002d = (undefined1)((uint)in_stack_00000040 >> 8);
          in_stack_00000024._1_3_ = (undefined3)((uint)in_stack_00000038 >> 8);
          uVar1 = CONCAT13(uStack00000028,in_stack_00000024._1_3_);
          in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
          uVar5 = in_stack_0000001c;
          if (uVar1 == 0 && in_stack_0000001c == 0) {
            return 0;
          }
          in_stack_00000014 = (uint)CONCAT12(uStack0000002d,CONCAT11(uStack0000002c,uStack0000002b))
          ;
          in_stack_00000018 = uVar1;
          in_stack_00000024 = uVar2;
          if (unaff_r6 == 1) {
            uVar7 = FUN_0c4bdf40();
            uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
            bVar6 = uVar5 <= uVar3;
            if (uVar3 == uVar5) {
              bVar6 = uVar1 <= (uint)uVar7;
            }
            if (bVar6) {
              uVar5 = uVar5 + CARRY4(uVar1,in_stack_00000014);
              bVar6 = uVar5 <= uVar3;
              if (uVar3 == uVar5) {
                bVar6 = uVar1 + in_stack_00000014 <= (uint)uVar7;
              }
              if (!bVar6) {
                return 1;
              }
            }
          }
          iVar4 = 10;
        }
        if (iVar4 != 2) break;
        if (unaff_r5 < unaff_r4 + 7) {
          return 0;
        }
        FUN_0c4bdc78(unaff_r4 + 1 + unaff_r7,(int)&stack0x00000038 + 1,6,&stack0x0000000f);
        uStack00000028 = (undefined1)in_stack_0000003c;
        uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
        in_stack_00000024 = in_stack_00000038;
        uStack0000002a = (undefined1)(in_stack_0000003c >> 0x10);
        if ((unaff_r6 == 1) && (iVar4 = FUN_0c06674e((int)&stack0x00000024 + 1), iVar4 == 0)) {
          return 2;
        }
        iVar4 = 7;
      }
      if (iVar4 != 3) {
        return 0xffffffff;
      }
      if (unaff_r5 < unaff_r4 + 0x11) {
        return 0;
      }
      FUN_0c4bdc78(unaff_r4 + 1 + unaff_r7,(int)&stack0x00000038 + 1,0x10,&stack0x0000000f);
      in_stack_00000024 = in_stack_00000038;
      uStack00000028 = (undefined1)in_stack_0000003c;
      uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
      uStack0000002a = (undefined1)(in_stack_0000003c >> 0x10);
      uStack0000002b = (undefined1)(in_stack_0000003c >> 0x18);
      uStack0000002c = (undefined1)in_stack_00000040;
      uStack0000002d = (undefined1)((uint)in_stack_00000040 >> 8);
      uStack0000002e = (undefined2)((uint)in_stack_00000040 >> 0x10);
      in_stack_00000030 = in_stack_00000044;
      in_stack_00000034 = (undefined1)in_stack_00000048;
    } while (unaff_r6 != 0);
    param_1 = FUN_0c06674e((int)&stack0x00000024 + 1);
    unaff_r8 = 3;
  } while( true );
}


