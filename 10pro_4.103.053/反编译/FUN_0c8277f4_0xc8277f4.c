// FUN_0c8277f4 @ 0xc8277f4  (thumb)

int FUN_0c8277f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c595fc8(0x2cdecd5c,param_1);
  func_0x0c596460();
  FUN_0c827170(iVar1);
  uVar2 = func_0x0c5966b8(iVar1);
  func_0x0c596948(0,0x43b40000);
  func_0x0c5964b8(uVar2,2);
  func_0x0c597018(uVar2,0,0x30000);
  func_0x0c597018(uVar2,0,0x20000);
  func_0x0c596248(uVar2,*(undefined4 *)(iVar1 + 0x6c));
  func_0x0c596888(uVar2,3,0);
  uStack_14 = CONCAT13(uStack_14._3_1_,0x470000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x88ff);
  func_0x0c596068(uVar2,uStack_14,0);
  *(undefined4 *)(iVar1 + 0x34) = uVar2;
  FUN_0c827630(iVar1);
  return iVar1;
}


