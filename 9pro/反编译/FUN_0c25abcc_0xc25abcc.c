//  @ 0xc25abcc  (thumb)

/* WARNING: Instruction at (ram,0x0c2dafa6) overlaps instruction at (ram,0x0c2dafa4)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c25abcc(undefined4 ******param_1,undefined4 ******param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ******ppppppuVar5;
  undefined4 ******ppppppuVar6;
  undefined4 ******ppppppuVar7;
  undefined4 ******unaff_r6;
  undefined4 ******unaff_r8;
  int unaff_r9;
  undefined4 ******unaff_r10;
  int unaff_r11;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 in_d2;
  undefined8 uVar8;
  undefined4 ******in_stack_00000008;
  int iStack_24;
  undefined4 *****pppppuStack_20;
  
  ppppppuVar7 = param_2;
  if (param_2 == (undefined4 ******)0x0) {
    uVar8 = FUN_0c2588c8(0x200c9390,0x60);
    param_2 = (undefined4 ******)((ulonglong)uVar8 >> 0x20);
    if (((int)uVar8 == 0) ||
       (ppppppuVar7 = *(undefined4 *******)((int)uVar8 + 0x10), in_d0 = extraout_d0,
       ppppppuVar7 == (undefined4 ******)0x0)) {
      func_0x0c06b0e8(4,0x2c6b1590,0x2c6bf31a,0x2c6b3a40);
      return 0;
    }
  }
  ppppppuVar5 = param_1 + -1;
  ppppppuVar6 = (undefined4 ******)&UNK_0c25ac04;
  switch(ppppppuVar5) {
  case (undefined4 ******)0x0:
  case (undefined4 ******)0xf:
    while( true ) {
      if (ppppppuVar5 < (undefined4 ******)0x7) {
        func_0x0c1e3e08(unaff_r6,*(undefined4 *)((int)unaff_r10 + *(int *)(unaff_r11 + 100) + 0x58))
        ;
      }
      else {
        func_0x0c1e4450(unaff_r6,0x2c6e3a10,
                        *(int *)((int)unaff_r10 + *(int *)(unaff_r11 + 100) + 0x58) + 6);
      }
      unaff_r8 = (undefined4 ******)0x0;
      func_0x0c1bc8b8(unaff_r6,unaff_r9,0x14,8,0);
      unaff_r9 = func_0x0c1debbc(ppppppuVar7);
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(unaff_r9,uVar3,0);
      func_0x0c42a2f4(unaff_r9);
code_r0x0c2dae00:
      pppppuStack_20 = unaff_r8;
      func_0x0c4349c0(&stack0xffffffe4,unaff_r8);
      ppppppuVar5 = &pppppuStack_20;
      ppppppuVar6 = (undefined4 ******)(*(int *)(unaff_r11 + 100) + (int)unaff_r10);
code_r0x0c2dae18:
      func_0x0c2d599e(ppppppuVar5,ppppppuVar6[4]);
code_r0x0c2dae20:
      func_0x0c4349c0(&stack0xfffffff8,unaff_r8);
      ppppppuVar6 = *(undefined4 *******)(unaff_r11 + 100);
code_r0x0c2dae32:
      ppppppuVar6 = (undefined4 ******)((int)ppppppuVar6 + (int)unaff_r10);
      unaff_r10 = (undefined4 ******)&stack0xfffffff4;
code_r0x0c2dae38:
      ppppppuVar5 = unaff_r10;
      param_2 = (undefined4 ******)ppppppuVar6[5];
      unaff_r10 = ppppppuVar5;
code_r0x0c2dae3c:
      func_0x0c2d599e(ppppppuVar5,param_2);
code_r0x0c2dae42:
      param_2 = unaff_r8;
      ppppppuVar5 = (undefined4 ******)&stack0x0000000c;
      unaff_r8 = param_2;
code_r0x0c2dae48:
      in_stack_00000008 = unaff_r8;
      func_0x0c4349c0(ppppppuVar5,param_2);
      ppppppuVar6 = &pppppuStack_20;
code_r0x0c2dae54:
      func_0x0c068350(&stack0x00000008,0x40,0x2c6e39ff,ppppppuVar6,unaff_r10);
      func_0x0c1e3e08(unaff_r9,&stack0x00000008);
      func_0x0c1c308a(unaff_r9,3,unaff_r8);
      func_0x0c1baf58(unaff_r9,0xa8,0x28);
code_r0x0c2dad28:
      func_0x0c1bc8b8(unaff_r9,unaff_r6);
      iStack_24 = iStack_24 + 1;
      if ((int)(uint)*(ushort *)(unaff_r11 + 0x60) <= iStack_24) break;
      unaff_r9 = func_0x0c1deba0(ppppppuVar7);
      unaff_r10 = (undefined4 ******)(iStack_24 * 0x5c);
      unaff_r6 = (undefined4 ******)(int)(short)((short)iStack_24 * 0x40 + 0x18);
      if (*(int *)((int)unaff_r10 + *(int *)(unaff_r11 + 100) + 0x24) == 0) {
code_r0x0c2dae98:
        uVar3 = 0x22;
      }
      else {
        uVar3 = func_0x0c065b16();
      }
      iVar4 = func_0x0c2d6f50(uVar3);
      func_0x0c1e17d8(unaff_r9,*(undefined4 *)(iVar4 * 4 + 0x2c6e54ac));
      func_0x0c1baf42(unaff_r9,10,unaff_r6);
      unaff_r6 = (undefined4 ******)func_0x0c1debbc(ppppppuVar7);
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(unaff_r6,uVar3,0);
      func_0x0c42a2f4(unaff_r6);
      func_0x0c1baf58(unaff_r6,0x50,0x28);
      func_0x0c1c304a(unaff_r6,0xff,0);
      ppppppuVar5 = (undefined4 ******)
                    func_0x0c434888(*(undefined4 *)
                                     ((int)unaff_r10 + *(int *)(unaff_r11 + 100) + 0x58));
    }
    break;
  case (undefined4 ******)0x3:
    coprocessor_loadlong(8,in_cr15,unaff_r9 + 0x36c);
  case (undefined4 ******)0x5:
    goto code_r0x0c2dae00;
  case (undefined4 ******)0x4:
  case (undefined4 ******)0x6:
  case (undefined4 ******)0x7:
  case (undefined4 ******)0x8:
  case (undefined4 ******)0x18:
  case (undefined4 ******)0x1e:
  case (undefined4 ******)0x21:
  case (undefined4 ******)0x22:
  case (undefined4 ******)0x23:
  case (undefined4 ******)0x24:
  case (undefined4 ******)0x25:
  case (undefined4 ******)0x26:
  case (undefined4 ******)0x27:
  case (undefined4 ******)0x28:
  case (undefined4 ******)0x29:
  case (undefined4 ******)0x2a:
  case (undefined4 ******)0x2b:
  case (undefined4 ******)0x3b:
  case (undefined4 ******)0x3c:
  case (undefined4 ******)0x3d:
  case (undefined4 ******)0x3e:
  case (undefined4 ******)0x3f:
  case (undefined4 ******)0x43:
  case (undefined4 ******)0x44:
  case (undefined4 ******)0x45:
  case (undefined4 ******)0x46:
  case (undefined4 ******)0x47:
  case (undefined4 ******)0x48:
  case (undefined4 ******)0x49:
  case (undefined4 ******)0x4a:
  case (undefined4 ******)0x4e:
  case (undefined4 ******)0x53:
  case (undefined4 ******)0x5b:
  case (undefined4 ******)0x5c:
  case (undefined4 ******)0x5d:
  case (undefined4 ******)0x5e:
  case (undefined4 ******)0x5f:
  case (undefined4 ******)0x60:
  case (undefined4 ******)0x61:
  case (undefined4 ******)0x62:
  case (undefined4 ******)0x63:
  case (undefined4 ******)0x64:
  case (undefined4 ******)0x65:
  case (undefined4 ******)0x66:
  case (undefined4 ******)0x67:
  case (undefined4 ******)0x68:
  case (undefined4 ******)0x69:
  case (undefined4 ******)0x6a:
  case (undefined4 ******)0x6b:
    coprocessor_loadlong(3,in_cr2,param_2 + 0x10);
    func_0x0c1bafe2();
    uVar3 = func_0x0c1debbc(param_1);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar1,0);
    func_0x0c42a2f4(uVar3);
    func_0x0c1baf58(uVar3,0xb6,0x24);
    func_0x0c1c304a(uVar3,0xff,0);
    func_0x0c1c308a(uVar3,3,0);
    uVar2 = func_0x0c065b16(*(undefined4 *)(*(int *)(unaff_r11 + 100) + 8));
    if (uVar2 < 0x33) {
      uVar1 = 0x2c6e3936;
    }
    else if (uVar2 - 0x33 < 0x32) {
      uVar1 = 0x2c6e393a;
    }
    else if (uVar2 - 0x65 < 0x32) {
      uVar1 = 0x2c6e393e;
    }
    else if (uVar2 - 0x97 < 0x32) {
      uVar1 = 0x2c6e394b;
    }
    else {
      uVar1 = 0x2c6e3952;
      if (99 < uVar2 - 0xc9) {
        uVar1 = 0x2c6e3959;
      }
    }
    func_0x0c1e4450(uVar3,0x2c6e3a09,uVar1);
    func_0x0c1bc8b8(uVar3);
    break;
  case (undefined4 ******)0x9:
    goto code_r0x0c2dae00;
  case (undefined4 ******)0xa:
    goto code_r0x0c2dae18;
  case (undefined4 ******)0xc:
    coprocessor_storelong(2,in_cr2,param_1 + 0xf);
  case (undefined4 ******)0xd:
    goto code_r0x0c2dae20;
  case (undefined4 ******)0x11:
  case (undefined4 ******)0x19:
  case (undefined4 ******)0x1f:
    param_1 = param_2;
    goto code_r0x0c2dae00;
  case (undefined4 ******)0x12:
    goto code_r0x0c2dae3c;
  case (undefined4 ******)0x13:
    goto code_r0x0c2dae54;
  case (undefined4 ******)0x14:
    goto code_r0x0c2dae42;
  case (undefined4 ******)0x15:
    goto code_r0x0c2dae48;
  case (undefined4 ******)0x16:
    unaff_r8 = unaff_r8 + 7;
    coprocessor_load(1,in_cr15,unaff_r8);
    goto code_r0x0c2dae54;
  case (undefined4 ******)0x17:
  case (undefined4 ******)0x1b:
  case (undefined4 ******)0x59:
    goto code_r0x0c2dafc4;
  case (undefined4 ******)0x1c:
  case (undefined4 ******)0x39:
    goto code_r0x0c2dae32;
  case (undefined4 ******)0x1d:
    goto code_r0x0c2dae38;
  case (undefined4 ******)0x20:
    goto code_r0x0c2dae20;
  case (undefined4 ******)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined4 ******)0x2e:
  case (undefined4 ******)0x38:
    goto code_r0x0c2dae54;
  case (undefined4 ******)0x32:
    goto code_r0x0c2dad28;
  case (undefined4 ******)0x33:
  case (undefined4 ******)0x37:
    goto code_r0x0c2dae98;
  case (undefined4 ******)0x34:
  case (undefined4 ******)0x35:
  case (undefined4 ******)0x36:
    func_0x0c1c2f3a();
  case (undefined4 ******)0x2:
  case (undefined4 ******)0x10:
  case (undefined4 ******)0x41:
    func_0x0c1c2f4a();
  case (undefined4 ******)0x1:
  case (undefined4 ******)0x40:
  case (undefined4 ******)0x42:
  case (undefined4 ******)0x4f:
    func_0x0c1c96c0();
  case (undefined4 ******)0x1a:
  case (undefined4 ******)0x2f:
  case (undefined4 ******)0x30:
  case (undefined4 ******)0x31:
  case (undefined4 ******)0x52:
    func_0x0c1c073c(*param_1,(undefined2 *)((int)unaff_r6 + -2));
  case (undefined4 ******)0x2d:
  case (undefined4 ******)0x51:
  case (undefined4 ******)0x54:
  case (undefined4 ******)0x57:
    func_0x0c1bc8b8();
  case (undefined4 ******)0xb:
  case (undefined4 ******)0x55:
    unaff_r10 = (undefined4 ******)0x200cafa0;
  case (undefined4 ******)0x56:
    unaff_r11 = 0x200c9088;
  case (undefined4 ******)0xe:
  case (undefined4 ******)0x58:
    while( true ) {
      ppppppuVar6 = (undefined4 ******)(uint)*(ushort *)(unaff_r9 + 0x1d6);
code_r0x0c2dafc4:
      if (ppppppuVar6 <= ppppppuVar7) break;
      iStack_24 = (int)(short)ppppppuVar7;
      unaff_r6 = (undefined4 ******)func_0x0c1bf09c();
      func_0x0c1f0074(unaff_r6,0);
      func_0x0c1bbaba(unaff_r6,0x10);
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c2f3a(unaff_r6,uVar3,0);
code_r0x0c2daffc:
      func_0x0c1c2f4a(unaff_r6,0x19);
      param_3 = 0;
      ppppppuVar5 = unaff_r6;
code_r0x0c2db008:
      func_0x0c1c2faa(ppppppuVar5,param_3);
      func_0x0c1c309a(unaff_r6,0x55,0);
      func_0x0c1baf58(unaff_r6,0x144,0x8c);
      uVar3 = func_0x0c1debbc(unaff_r6);
      func_0x0c1baf58(uVar3,0x40);
      func_0x0c1bafe2(uVar3,1,0x1e,0x26);
      func_0x0c068300(&stack0xffffffe4,0x2c77f1f0,iStack_24 + 1);
      func_0x0c1e3e08(uVar3,&stack0xffffffe4);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1c309a(uVar3,0x7fff,0);
      uVar1 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar3,uVar1,0);
      func_0x0c1c2f4a(uVar3,0x19,0);
      func_0x0c2eebd0();
      func_0x0c1c0d2c(uVar3,unaff_r10,0);
      func_0x0c1c2d28(uVar3,unaff_r10,0);
      func_0x0c1c0d2c(uVar3,unaff_r11,0);
      func_0x0c1c2d28(uVar3,unaff_r11,0);
      uVar1 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar3,uVar1,0);
      func_0x0c1c304a(uVar3,0xff,0);
      uVar3 = func_0x0c1debbc(unaff_r6);
      func_0x0c1e44d8(uVar3,1);
      func_0x0c1baf58(uVar3,0x130,0x30);
      func_0x0c1bafe2(uVar3,1,0x72,0x1b);
      func_0x0c1e3e08(uVar3,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + iStack_24 * 8 + 4));
      func_0x0c1c308a(uVar3,1,0);
      func_0x0c44f0b8(uVar3);
      uVar1 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar3,uVar1,0);
      func_0x0c1c304a(uVar3,0xff,0);
      uVar3 = func_0x0c1debbc(unaff_r6);
      func_0x0c1e44d8(uVar3,1);
      func_0x0c1baf58(uVar3,0x130,0x22);
      func_0x0c1bafe2(uVar3,1,0x72,0x4d);
      func_0x0c1e3e08(uVar3,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + iStack_24 * 8));
      func_0x0c1c308a(uVar3,1,0);
      func_0x0c4336dc(uVar3);
      uVar1 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar3,uVar1,0);
      ppppppuVar7 = (undefined4 ******)((int)ppppppuVar7 + 1);
    }
  case (undefined4 ******)0x5a:
    uVar3 = func_0x0c269448();
    return uVar3;
  case (undefined4 ******)0x3a:
    *(short *)param_2 = (short)ppppppuVar5;
    goto code_r0x0c2dae00;
  case (undefined4 ******)0x4b:
    goto code_r0x0c2daffc;
  case (undefined4 ******)0x4c:
    VectorSub(in_d2,in_d0,4,1);
    ppppppuVar5 = unaff_r6;
  case (undefined4 ******)0x4d:
    goto code_r0x0c2db008;
  case (undefined4 ******)0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined4 ******)0x6c:
    goto code_r0x0c2dae00;
  default:
    return 0;
  }
  func_0x0c2d858c(uRam200d06ac,param_1);
  uVar3 = func_0x0c269448();
  return uVar3;
}


