// FUN_0c571864 @ 0xc571864  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c571802) */
/* WARNING: Removing unreachable block (ram,0x0c571806) */
/* WARNING: Removing unreachable block (ram,0x0c571812) */
/* WARNING: Removing unreachable block (ram,0x0c571816) */
/* WARNING: Removing unreachable block (ram,0x0c57181a) */
/* WARNING: Removing unreachable block (ram,0x0c571646) */
/* WARNING: Removing unreachable block (ram,0x0c571676) */
/* WARNING: Removing unreachable block (ram,0x0c571652) */
/* WARNING: Removing unreachable block (ram,0x0c571682) */
/* WARNING: Removing unreachable block (ram,0x0c57171e) */
/* WARNING: Removing unreachable block (ram,0x0c57169c) */
/* WARNING: Removing unreachable block (ram,0x0c571734) */
/* WARNING: Removing unreachable block (ram,0x0c57170c) */
/* WARNING: Removing unreachable block (ram,0x0c571876) */

undefined4
FUN_0c571864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *unaff_r7;
  char in_ZR;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  
  if (in_ZR == '\0') {
    return param_1;
  }
  *unaff_r7 = 0x11;
  if (&stack0x00000000 != (undefined1 *)0xfffffe30) {
    uRam2011d208 = 0;
    uRam2011d20c = 0;
    uRam2011d1cc = 1;
    uRam2011d1f8 = FUN_0c9e4aec();
    uRam2011d1d8 = FUN_0c131664(0);
    FUN_0c56d6a8(0,1,uRam2011d220);
    FUN_0c130d20(6,0x2cbdbc18,0x2cbdac74,0x2cd3815c);
    uVar5 = *puRam2011d234;
    uVar4 = FUN_0c125c38(0x2cbdbc34);
    FUN_0c40a6c4(uVar5,uVar4,0,0,0);
    uVar4 = func_0x0c4c8d58(*puRam2011d234,0);
    func_0x0c4c9188(uVar4,2,0,0x80);
    puVar2 = puRam2011d234;
    uVar5 = FUN_0c99fd64(*puRam2011d234);
    puVar3 = puRam2011d234;
    puVar2[0xd] = uVar5;
    func_0x0c4c9188(puVar3[0xd],2,0,0xe1);
    uVar6 = puRam2011d234[0xd];
    uVar5 = Keyboard(0x2010d0b4);
    FUN_0c99fdf8(uVar6,uVar5,0x2cbbd668,uRam2011d220);
    uVar5 = func_0x0c4c8f30(*puRam2011d234);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar5,2,0,299);
    if (uRam2011d220 < 0x1a) {
      uVar1 = (uint)uStack_14 >> 0x10;
      uStack_14 = CONCAT22((ushort)uVar1 & 0xff00,0xdcc7);
      func_0x0c4c8a70(uVar5,uStack_14,0);
      uVar6 = FUN_0c125c38(0x2cbdc614);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c7fa0(uVar4,0x2cbdbc4c);
    }
    else if (uRam2011d220 < 0x33) {
      uStack_10 = CONCAT13(uStack_10._3_1_,0xb00000);
      uStack_10 = CONCAT22(uStack_10._2_2_,0xf314);
      func_0x0c4c8a70(uVar5,uStack_10,0);
      uVar6 = FUN_0c125c38(0x2cbdb898);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c7fa0(uVar4,0x2cbdbc78);
    }
    else if (uRam2011d220 < 0x51) {
      func_0x0c4c8a70(uVar5,CONCAT22((short)(CONCAT13((char)((uint)in_stack_fffffff4 >> 0x18),
                                                      0xff0000) >> 0x10),0xbb00),0);
      uVar6 = FUN_0c125c38(0x2cbdb8a8);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c7fa0(uVar4,0x2cbdbca4);
    }
    else {
      func_0x0c4c8a70(uVar5,CONCAT22((short)(CONCAT13((char)((uint)in_stack_fffffff8 >> 0x18),
                                                      0xff0000) >> 0x10),0x8a05),0);
      uVar6 = FUN_0c125c38(0x2cbdb8bc);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c7fa0(uVar4,0x2cbdbcd4);
    }
    uVar5 = *puRam2011d234;
    uVar4 = FUN_0c125c38(0x2cbdbd00);
    puVar2 = puRam2011d234;
    uVar4 = FUN_0c5669ac(uVar5,uVar4,&UNK_0c631ee1,0);
    puVar3 = puRam2011d234;
    puVar2[0xe] = uVar4;
    func_0x0c4c8628(puVar3[0xe],0x144,0x50);
    func_0x0c4c9188(puRam2011d234[0xe],5,0,0xfffffffc);
    uVar4 = LOG10E(0xe);
    return uVar4;
  }
  *param_4 = param_3;
  return 0x11;
}


