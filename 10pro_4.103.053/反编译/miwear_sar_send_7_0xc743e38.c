// miwear_sar_send_7 @ 0xc743e38  (thumb)

undefined4 miwear_sar_send_7(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  if (param_2 == 2) {
    func_0x0c596e18(auStack_98,0,0x80);
    uVar1 = func_0x0c597170(param_1);
    FUN_0c909364(uVar1,0x20119ea8,0xff,0);
    func_0x0c596ca0(uVar1,0);
    func_0x0c596248(uVar1,0x130,0x200007d1);
    uStack_9c = CONCAT13(uStack_9c._3_1_,0x990000);
    uStack_9c = CONCAT22(uStack_9c._2_2_,0x9999);
    func_0x0c5966a0(uVar1,uStack_9c,0);
    func_0x0c595b38(uVar1,1,0);
    FUN_0ca46938(auStack_98,0x80,uRam2010ce28,uRam2010cd24);
    func_0x0c595c20(uVar1,auStack_98);
    func_0x0c5964b8(uVar1,2);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5962e0(uVar1,4,0);
  }
  else {
    uVar1 = FUN_0c5f6ed4();
    func_0x0c5964b8(uVar1,0x10);
    uVar5 = uRam2010ce54;
    uVar4 = uRam2010ce50;
    uVar2 = uRam2010ce4c;
    switch(param_2) {
    case 0:
      uVar4 = 0;
      uVar5 = uRam2010ce48;
      break;
    case 1:
      uVar4 = FUN_0ca41990(0x2cc436bc,0x2cc436cc,uRam2010cd24);
      FUN_0ca46938(0x2010cce4,0x20,uVar4,uRam2010cd24);
      uVar4 = 0x2010cce4;
      uVar5 = uVar2;
      break;
    default:
      return 0;
    case 3:
      uVar2 = uRam2010ce3c;
      if (((iRam2010ce5c != 0) && (*(int *)(iRam2010ce5c + 0xbc) != 0)) &&
         (*(int *)(iRam2010ce5c + 0xd0) != 0)) {
        (**(code **)(*(int *)(iRam2010ce5c + 0xbc) + 0xc))();
        iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 0xd0));
        uVar2 = uRam2010ce3c;
        if (((iVar3 != 0) && (uVar2 = uRam2010ce40, iVar3 != 2)) && (uVar2 = 0x2010cd68, iVar3 != 1)
           ) {
          uVar2 = 0;
        }
      }
      FUN_0c5f6f20(uVar1,0,uVar4,uVar2,0,0,9);
      func_0x0c595e50(uVar1,&UNK_0c744895,7,3);
      func_0x0c5964b8(uVar1,4);
      func_0x0c5962e0(uVar1,0x10,0);
      goto LAB_0c743eee;
    case 4:
      uVar4 = uRam2010ce2c;
      if (((iRam2010ce5c != 0) && (*(int *)(iRam2010ce5c + 0xbc) != 0)) &&
         (*(int *)(iRam2010ce5c + 200) != 0)) {
        (**(code **)(*(int *)(iRam2010ce5c + 0xbc) + 0xc))();
        iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 200));
        uVar4 = uRam2010ce2c;
        if (((iVar3 != 0) && (uVar4 = uRam2010ce30, iVar3 != 1)) &&
           (uVar4 = uRam2010ce34, 1 < iVar3 - 2U)) {
          uVar4 = 0;
        }
      }
    }
    FUN_0c5f6f20(uVar1,0,uVar5,uVar4,0,0,9);
    func_0x0c595e50(uVar1,&UNK_0c744895,7,param_2);
    func_0x0c5964b8(uVar1,4);
  }
LAB_0c743eee:
  func_0x0c5974f0(uVar1);
  uVar2 = func_0x0c596fa0(uVar1);
  func_0x0c596670(uVar1,uVar2);
  return uVar1;
}


