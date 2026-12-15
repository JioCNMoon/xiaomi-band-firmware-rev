// FUN_0c813780 @ 0xc813780  (thumb)

/* WARNING: Possible PIC construction at 0x0c813814: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c813818) */
/* WARNING: Removing unreachable block (ram,0x0c81381c) */

void FUN_0c813780(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  undefined4 *puVar7;
  undefined1 auStack_40 [20];
  int iStack_2c;
  
  puVar7 = (undefined4 *)&stack0xfffffff8;
  if (unaff_r4 + -0xde < 0) {
    *(int *)(unaff_r5 + 100) = param_1;
    uVar3 = *unaff_r7;
    iVar5 = unaff_r7[1];
    uVar6 = unaff_r7[2];
    iVar1 = param_2;
    if (iVar5 != 0xca) {
      puVar7 = (undefined4 *)auStack_40;
      *(int *)(param_2 + 0xc) = param_1;
      iStack_2c = iVar5;
      iVar1 = func_0x0c596478();
      if (iVar1 != 0) {
        func_0x0c5972e8(param_1);
      }
      func_0x0c5975c0(param_1,0);
      func_0x0c595bc8(param_1,0);
      func_0x0c596568(param_1,0);
      func_0x0c595d88(param_1,0);
      iVar1 = FUN_0ca41974(0x2ccac26c);
      uVar6 = 0;
      param_4 = 0;
      uVar3 = 0;
      iVar5 = param_2;
      unaff_r5 = param_1;
    }
    *puVar7 = uVar6;
    uVar3 = FUN_0c5f96d8(unaff_r5,iVar1,uVar3,param_4);
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    iVar1 = FUN_0c89a438(unaff_r5);
    *(int *)(iVar5 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      FUN_0c909364(iVar1,0x2011a178,0xff,uVar6);
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
      uVar4 = 0xaa;
      uVar2 = 2;
SUB_0c597290:
      (*(code *)0x1c02afdd)(uVar3,uVar2,uVar6,uVar4);
      return;
    }
    uVar3 = 0x2ccad780;
  }
  else {
    FUN_0c89ab14(*(undefined4 *)(unaff_r4 + 0x1c),param_2 << 2);
    FUN_0c89a454(*(undefined4 *)(unaff_r4 + 0x1c),0x2ccad790);
    iVar1 = func_0x0c597170();
    *(int *)(unaff_r4 + 0x20) = iVar1;
    if (iVar1 == 0) {
      uVar3 = 0x2ccad798;
    }
    else {
      func_0x0c5964c0(iVar1,0x200007d1);
      func_0x0c595b38(*(undefined4 *)(unaff_r4 + 0x20),2,0);
      FUN_0c909364(*(undefined4 *)(unaff_r4 + 0x20),0x20119f74,0x99,0);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
      uVar3 = FUN_0ca41974(0x2ccace6c);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c596ac8(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x1c),0xe,0);
      func_0x0c596cf0(*(undefined4 *)(unaff_r4 + 0x20),2);
      func_0x0c595e50(*(undefined4 *)(unaff_r4 + 0x20),0xc8131a5,7);
      uVar3 = func_0x0c5965a8();
      *(undefined4 *)(unaff_r4 + 0x24) = uVar3;
      func_0x0c5963e8(uVar3,0x2ccad1a4);
      func_0x0c596ac8(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x20),0x14,5);
      iVar1 = FUN_0c8753e0();
      FUN_0c875458(iVar1,0x2ccad7ac);
      func_0x0c596248(iVar1,0xa0,0x58);
      func_0x0c597238(iVar1,100,0);
      *(int *)(unaff_r4 + 0x28) = iVar1;
      if (iVar1 != 0) {
        *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
        *(undefined2 *)(unaff_r7 + 1) = 0x2222;
        func_0x0c5964d0(iVar1,unaff_r7[1],0);
        uVar4 = 0xfffffffc;
        uVar6 = 0;
        uVar2 = 5;
        uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
        goto SUB_0c597290;
      }
      uVar3 = 0x2ccad7d0;
    }
  }
  *puVar7 = 0x2cdeb4ec;
  puVar7[1] = uVar3;
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298);
  return;
}


