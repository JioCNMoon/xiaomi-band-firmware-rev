//  @ 0xc0edb38  (thumb)

/* WARNING: Instruction at (ram,0x0c0edb98) overlaps instruction at (ram,0x0c0edb96)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0edb38(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int iVar10;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  pbVar3 = (byte *)(param_2 + -0xc5);
  *unaff_r5 = unaff_r4;
  if (unaff_r5 == (undefined4 *)0x0) {
    uStack_20 = 0;
    uStack_1c = 0;
    uVar4 = (uint)*(byte *)(param_2 + -0xc0);
    uVar5 = (uint)*(byte *)(param_2 + -0xc1);
    uVar6 = (uint)*(byte *)(param_2 + -0xc2);
    uVar7 = (uint)*(byte *)(param_2 + -0xc3);
    uVar8 = (uint)*(byte *)(param_2 + -0xc4);
    uVar9 = (uint)*pbVar3;
    iVar10 = param_3;
    func_0x0c06b0e8(6,0x2c643870,0x2c7439c5,0x2c646127,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,param_3);
    iVar1 = func_0x0c4e1ccc();
    if (param_3 == 2) {
      func_0x0c06b0e8(6,0x2c6438a7,0x2c7439c5,0x2c646127,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,iVar10)
      ;
      func_0x0c4349f0(&uStack_20,pbVar3,6);
      if (iVar1 == 0) {
        func_0x0c454f2c(&uStack_20);
        uVar2 = 0x200ba476;
      }
      else {
        uVar2 = 0x200ba470;
      }
      func_0x0c4349f0(uVar2,pbVar3,6);
    }
    else if (param_3 == 0) {
      func_0x0c06b0e8(6,0x2c6438cb,0x2c7439c5,0x2c646127,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,iVar10)
      ;
      func_0x0c06e82c(10000);
      if (iVar1 == 0) {
        func_0x0c454f2c(&uStack_20);
        uVar2 = 0x200ba476;
      }
      else {
        uVar2 = 0x200ba470;
      }
      func_0x0c4349c0(uVar2,0,6);
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


