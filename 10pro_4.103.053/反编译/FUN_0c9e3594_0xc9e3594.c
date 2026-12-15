// FUN_0c9e3594 @ 0xc9e3594  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e3594(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [44];
  undefined1 auStack_ac [21];
  undefined1 auStack_97 [32];
  undefined1 auStack_77 [21];
  undefined1 auStack_62 [51];
  undefined1 auStack_2f [27];
  
  FUN_0c19bf54();
  FUN_0ca4ef40(0,0,0x2ccf5f8c,param_1);
  FUN_0ca4ef40(0,0,0x2ccf5f9c);
  FUN_0ca45ebc(*(undefined4 *)(iRam200b8060 + 0x34));
  FUN_0ca42348(auStack_ac);
  FUN_0ca4ef40(0,0,0x2ccfeb24,auStack_ac,auStack_97,auStack_77,auStack_62,auStack_2f);
  FUN_0ca61a5c(1,auStack_e8);
  FUN_0ca53124(auStack_e8,auStack_d8);
  FUN_0c9cac38(auStack_d8);
  uVar3 = FUN_0ca4fa78(auStack_d8);
  FUN_0ca4ef40(0,0,0x2ccf5fbc,uVar3);
  func_0x0cbbaf60(1);
  switch(param_1) {
  case 0:
    FUN_0c9e11f4();
    break;
  default:
    FUN_0c0c17bc(0x2210000);
    func_0x0cbbade0();
    break;
  case 3:
    FUN_0c9e1248();
    break;
  case 4:
    FUN_0c9e1290();
    break;
  case 5:
    FUN_0c9e12bc();
    break;
  case 6:
    FUN_0c9e122c();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0cbbaf60(1);
  if ((iRam200b8060 != 0) && (*(short *)(iRam200b8060 + 0x50) < 0x7f)) {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    do {
      WaitForInterrupt();
    } while( true );
  }
  uVar2 = FUN_0ca3dfe4(0x2ccf5f5c,0x2d3,0);
  *(undefined2 *)(param_1 + 2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


