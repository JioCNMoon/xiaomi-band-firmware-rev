// index_start_3 @ 0xc6e8a74  (thumb)

void index_start_3(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_29 [5];
  
  iVar5 = iRam2010999c;
  iVar3 = iRam20109998;
  if ((param_2 == 2) && (param_3 == 5)) {
    iVar1 = hal_uart_irq_set_mask();
    iVar2 = FUN_0c6e7e94();
    FUN_0ca4ef40(6,0,0x2cc745d8,0x2cc0608c,0x2cdd4300,iVar1,iVar3 != 0 || iVar5 != 0,cRam20109988,
                 iVar2,param_1 == 1);
    if ((((iVar2 != 0) && (iVar1 != 0)) && (iVar3 != 0 || iVar5 != 0)) && (param_1 != 1)) {
      if (cRam20109988 != '\0') {
        uVar4 = uRam20109980 + 10;
        iVar5 = iRam20109984 + (uint)(0xfffffff5 < uRam20109980);
        uVar7 = FUN_0ca4fa14(0);
        iVar3 = (int)((ulonglong)uVar7 >> 0x20);
        bVar6 = uVar4 < (uint)uVar7;
        if ((int)((iVar5 - iVar3) - (uint)bVar6) < 0 ==
            (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar6))) {
          iVar3 = FUN_0c8a2ff8(iRam20109998,iRam2010999c,0);
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0x67) != '\0')) {
            iVar5 = FUN_0c6ee008();
            (**(code **)(iVar5 + 0xc))(3,iVar3,0);
          }
          cRam20109988 = 0;
          return;
        }
      }
      auStack_29[0] = 1;
      FUN_0c6ee7cc(2,auStack_29);
    }
    return;
  }
  return;
}


