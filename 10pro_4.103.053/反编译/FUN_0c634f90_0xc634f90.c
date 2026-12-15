// FUN_0c634f90 @ 0xc634f90  (thumb)

/* WARNING: Possible PIC construction at 0x0c635006: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63500a) */

void FUN_0c634f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc87c4);
  iVar1 = FUN_0c635f60(param_3);
  if (*(code **)(iVar1 + 0x18) != (code *)0x0) {
    (**(code **)(iVar1 + 0x18))(param_2);
  }
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0x90,0x60);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
  func_0x0c5964d0(uVar2,uStack_20,0);
  FUN_0c875458(uVar2,0x2cc46ffc);
  func_0x0c597238(uVar2,100,0);
  func_0x0c595e50(uVar2,&UNK_0c6350b9,7,param_3);
  (*(code *)0x1c02afdd)(uVar2,6,0xfffffffb,0xfffffffc);
  return;
}


