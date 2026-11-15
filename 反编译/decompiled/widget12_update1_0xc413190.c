/* widget12_update1 @ 0xc413190 */

/* WARNING: Instruction at (ram,0x0c4130f4) overlaps instruction at (ram,0x0c4130f2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4131b0) */
/* WARNING: Removing unreachable block (ram,0x0c4131be) */
/* WARNING: Removing unreachable block (ram,0x0c4131ca) */

void widget12_update1(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *unaff_r4;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 auStack_84 [8];
  undefined4 auStack_7c [31];
  
  while (software_bkpt(0x8c), (int)unaff_r4 < 0xd2) {
    if (0xb8 < (int)unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_4 = *unaff_r7;
    uVar8 = unaff_r7[1];
    if (!SBORROW4((int)unaff_r4,0xb8)) {
alarm_page_msgbox_set_content:
      param_5 = unaff_r6;
      func_0x0c4c8f44(unaff_r4,uVar8,param_3,param_4);
      return;
    }
    if ((int)unaff_r4 < 0xb9) {
      if ((int)unaff_r4 < 0xb9) {
        return;
      }
      func_0x0c4c867c(0x10,param_3);
      func_0x0c4c91dc();
      uVar8 = func_0x0c4c8f84(*unaff_r6);
      func_0x0c3ff8ec(uVar8,0x2010cf28,0xff,0);
      uVar1 = func_0x0c125c8c(uRam0c4131a0);
      func_0x0c4c94e4(uVar8,uVar1);
      param_5 = (undefined4 *)0x14;
      func_0x0c4c8f44(uVar8);
      unaff_r4 = (int *)func_0x0c4c8f84(*unaff_r6);
      func_0x0c4c8474(unaff_r4,0x144);
      func_0x0c4c8884(unaff_r4,2,0);
      func_0x0c4c8c4c(unaff_r4,0);
      func_0x0c3ff8ec(unaff_r4,0x2010cf28,0xff,0);
      *(undefined1 *)((int)unaff_r7 + 0xe) = 0x99;
      *(undefined2 *)(unaff_r7 + 3) = 0x9999;
      func_0x0c4c8ac4(unaff_r4,unaff_r7[3],0);
      uVar1 = func_0x0c125c8c(uRam0c4131a4);
      unaff_r6 = (undefined4 *)0x8;
      func_0x0c4c94e4(unaff_r4,uVar1);
      param_4 = 0;
      param_3 = 0xe;
      goto alarm_page_msgbox_set_content;
    }
    if ((int)unaff_r4 < 0xb9) {
      unaff_r7 = auStack_7c;
      param_1 = *piRam0c413580;
      unaff_r4 = piRam0c413580;
      register0x00000054 = (BADSPACEBASE *)auStack_84;
      if (param_1 == 0) {
        func_0x0c130d74(3,uRam0c4135cc,uRam0c4135c8,uRam0c4135c4);
        return;
      }
      goto code_r0x0c41321a;
    }
    param_1 = 0x10;
    param_2 = param_2 + 0x59;
    unaff_r7 = unaff_r7 + 2;
  }
  *(short *)((int)unaff_r4 + 2) = (short)unaff_r4;
code_r0x0c41321a:
  func_0x0c4c8a84(param_1,param_2,param_3,param_4);
  uVar8 = func_0x0c9a7298(*unaff_r4);
  func_0x0c4c844c(uVar8,0);
  func_0x0c9a72dc(uVar8,0);
  func_0x0c4c867c(uVar8,0x150,0x1e0);
  func_0x0c4c9414(uVar8,0x18,0);
  func_0x0c4c8984(unaff_r7 + 8);
  unaff_r7[0x15] = uRam0c413588;
  unaff_r7[0x16] = 1000;
  unaff_r7[0xc] = uRam0c413584;
  unaff_r7[8] = uVar8;
  *(undefined2 *)(unaff_r7 + 0x19) = 1;
  func_0x0c4c7d34(unaff_r7 + 8);
  uVar1 = func_0x0c4c8dac(uVar8,0);
  func_0x0c4c7ff4(uVar1,uRam0c41358c);
  func_0x0c4c867c(uVar1,0x50);
  *(undefined4 *)register0x00000054 = 0x18;
  func_0x0c4c8f44(uVar1,uVar8,2,0);
  uVar1 = func_0x0c4c8f84(uVar8);
  func_0x0c4c8474(uVar1,0x144);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c3ff8ec(uVar1,uRam0c413590,0xff,0);
  uVar2 = func_0x0c125c8c(uRam0c413594);
  func_0x0c4c94e4(uVar1,uVar2);
  func_0x0c4c91dc(uVar1,2,0,0x80);
  uVar2 = func_0x0c4c8f84(uVar8);
  func_0x0c4c8474(uVar2,0x144);
  func_0x0c3ff8ec(uVar2,uRam0c413598,0xff,0);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8ac4(uVar2,*unaff_r7,0);
  uVar3 = func_0x0c125c8c(uRam0c41359c);
  func_0x0c4c94e4(uVar2,uVar3);
  *(undefined4 *)register0x00000054 = 8;
  func_0x0c4c8f44(uVar2,uVar1,0xe,0);
  func_0x0c4c80e4(uVar2);
  uVar1 = func_0x0c4c8f84(uVar8);
  func_0x0c4c8474(uVar1,0x144);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c3ff8ec(uVar1,uRam0c4135a0,0xff,0);
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  func_0x0c4c8ac4(uVar1,unaff_r7[1],0);
  if (*pcRam0c4135a4 == '\0') {
    func_0x0c465398(*(undefined4 *)(iRam0c4135a8 + 0x2c),0,unaff_r7 + 8,0x40);
    func_0x0c4c94e4(uVar1,unaff_r7 + 8);
    iVar4 = func_0x0c3fb888();
    if (iVar4 != 0) {
      func_0x0c4c91b4(uVar1,1,0);
    }
    goto code_r0x0c41339e;
  }
  func_0x0c142034(0,unaff_r7 + 4);
  unaff_r7[2] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[5];
  iVar4 = func_0x0c1349e4(unaff_r7 + 2);
  func_0x0c3fedbc(unaff_r7 + 8,10);
  if (*(char *)(unaff_r7 + 8) == '\x01') {
    uVar7 = (uint)*(byte *)(iVar4 + 8);
    uVar3 = uRam0c413620;
    if (uVar7 - 1 < 0xc) {
      if (uVar7 != 0xc) goto code_r0x0c413616;
    }
    else if (uVar7 - 0xd < 0xb) {
      uVar7 = uVar7 - 0xc & 0xff;
    }
    else {
      uVar7 = 0xc;
code_r0x0c413616:
      uVar3 = uRam0c413624;
    }
    uVar3 = func_0x0c125c8c(uVar3);
    *(undefined4 *)register0x00000054 = *(undefined4 *)(iVar4 + 4);
    func_0x0c12a910(unaff_r7 + 8,0x3f,uVar3,uVar7);
  }
  else {
    uVar3 = func_0x0c125c8c(uRam0c4135bc);
    uVar5 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)register0x00000054 = *(undefined4 *)(iVar4 + 4);
    func_0x0c12a910(unaff_r7 + 8,0x3f,uVar3,uVar5);
  }
  func_0x0c4c94e4(uVar1,unaff_r7 + 8);
code_r0x0c41339e:
  *(undefined4 *)register0x00000054 = 0x10;
  func_0x0c4c8f44(uVar1,uVar2,0xe,0);
  func_0x0c4c80e4(uVar1);
  uVar2 = func_0x0c9884c8(uVar8);
  func_0x0c4c867c(uVar2,0x144,0x58);
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0x47;
  *(undefined2 *)(unaff_r7 + 4) = 0x88ff;
  func_0x0c4c8d0c(uVar2,unaff_r7[4],0);
  func_0x0c4c844c(uVar2,0xff,0);
  *(undefined4 *)register0x00000054 = 0x18;
  func_0x0c4c8f44(uVar2,uVar1,0xe,0);
  uVar3 = func_0x0c4c8f84(uVar2);
  func_0x0c3ff8ec(uVar3,uRam0c4135ac,0xff,0);
  func_0x0c4c8474(uVar3,0x130);
  func_0x0c4c8c4c(uVar3,3);
  func_0x0c4c91dc(uVar3,9,0);
  func_0x0c4c8884(uVar3,2,0);
  iVar4 = func_0x0c3fb8ac();
  puVar6 = puRam0c4135b0;
  if (((iVar4 != 0) && (iVar4 = func_0x0c3fb8ac(), puVar6 = puRam0c4135b0, iVar4 != 0x25)) &&
     (iVar4 = func_0x0c3fb8ac(), puVar6 = puRam0c4135b0, iVar4 != 0x1e)) {
    puVar6 = puRam0c4135c0;
  }
  uVar5 = func_0x0c125c8c(*puVar6);
  func_0x0c4c94e4(uVar3,uVar5);
  func_0x0c4c8444(uVar2,uRam0c4135b4,7,0);
  *(undefined4 *)register0x00000054 = 0x18;
  func_0x0c4c8f44(uVar2,uVar1,0xe,0);
  uVar8 = func_0x0c9884c8(uVar8);
  func_0x0c4c867c(uVar8,0x144,0x58);
  *(undefined1 *)((int)unaff_r7 + 0x22) = 0x22;
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  func_0x0c4c8d0c(uVar8,unaff_r7[8],0);
  func_0x0c4c844c(uVar8,0xff,0);
  *(undefined4 *)register0x00000054 = 8;
  func_0x0c4c8f44(uVar8,uVar2,0xe,0);
  uVar1 = func_0x0c4c8f84(uVar8);
  func_0x0c3ff8ec(uVar1,uRam0c4135ac,0xff,0);
  func_0x0c4c8474(uVar1,0x130);
  func_0x0c4c8c4c(uVar1,3);
  func_0x0c4c91dc(uVar1,9,0);
  func_0x0c4c8884(uVar1,2,0);
  uVar2 = func_0x0c125c8c(*puRam0c4135b8);
  func_0x0c4c94e4(uVar1,uVar2);
  func_0x0c4c8444(uVar8,uRam0c4135b4,7,1);
  return;
}

