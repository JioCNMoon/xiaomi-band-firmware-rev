// int32Vl_3 @ 0xc696b28  (thumb)

/* WARNING: Possible PIC construction at 0x0c696d1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c696d22) */
/* WARNING: Removing unreachable block (ram,0x0c696ecc) */
/* WARNING: Removing unreachable block (ram,0x0c696ef6) */
/* WARNING: Removing unreachable block (ram,0x0c696f38) */
/* WARNING: Removing unreachable block (ram,0x0c696f26) */
/* WARNING: Removing unreachable block (ram,0x0c696ed8) */

void int32Vl_3(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  FUN_0ca4ef40(6,0,0x2cc644bc,0x2cc63b64,0x2cdcecec);
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    puVar4 = (undefined2 *)param_2[0x1c];
    uVar1 = FUN_0ca41974(0x2cc64348);
    uVar1 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
    param_2[6] = uVar1;
    FUN_0c5f9860(uVar1,0xffffff);
    func_0x0c596670(param_2[6],0x38);
    func_0x0c596f60(param_2[6],0,0);
    uVar1 = FUN_0c89e6c8(param_1);
    func_0x0c5975c0(uVar1,0,0);
    func_0x0c595bc8(uVar1,0,0);
    func_0x0c596568(uVar1,0,0);
    func_0x0c595d88(uVar1,0,0);
    func_0x0c596f60(uVar1,0,0);
    uStack_50 = uStack_50 & 0xff000000;
    func_0x0c5964d0(uVar1,uStack_50,0);
    func_0x0c597288(uVar1,0,0);
    func_0x0c596248(uVar1,0x150,0x1a8);
    func_0x0c597290(uVar1,2,0,0x38);
    uVar2 = FUN_0c89d658(uVar1);
    uVar3 = FUN_0ca41974(0x2cc644f8);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c597290(uVar2,1,0x10,0x28);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0xaaaaaa,0);
    FUN_0c89d674(uVar2);
    uVar2 = func_0x0c5970c0(uVar1);
    *param_2 = uVar2;
    func_0x0c596248(uVar2,0x130,0x26);
    func_0x0c597290(*param_2,2,0,0x60);
    func_0x0c5964d0(*param_2,0xffffff,0);
    func_0x0c596f60(*param_2,0x19,0);
    func_0x0c597478(*param_2,0,0x78);
    func_0x0c596680(*param_2,*puVar4,0);
    func_0x0c597238(*param_2,0x40,0);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x370000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0xf4ce);
    func_0x0c5964d0(*param_2,uStack_44,0x20000);
    uStack_40 = CONCAT13(uStack_40._3_1_,0x10000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0xffa2);
    func_0x0c595b50(*param_2,uStack_40,0x20000);
    func_0x0c596580(*param_2,2,0x20000);
    func_0x0c595af8(*param_2,0,0x20000);
    func_0x0c597370(*param_2,0xff,0x20000);
    func_0x0c596f60(*param_2,0xff,0x20000);
    func_0x0c597238(*param_2,0x40,0x20000);
    uVar1 = func_0x0c596200(uVar1);
    (*(code *)0x1c0769bd)(uVar1,0x200dc180,2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc644d8,0x2cc63b64,0x2cdcecec);
  return;
}


