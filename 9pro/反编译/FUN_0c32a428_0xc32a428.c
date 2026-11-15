//  @ 0xc32a428  (thumb)

void FUN_0c32a428(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  if (param_1 != 0) {
    while( true ) {
      uVar1 = *(undefined1 *)(param_3 + 1);
      iVar3 = FUN_0c32a3f4(uVar1,0);
      if (iVar3 == 0) break;
      sVar2 = *(short *)(iVar3 + 2);
      for (iVar5 = *(int *)*piRam200d513c; iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
        for (psVar4 = *(short **)(iVar5 + 0x10); psVar4 != (short *)0x0;
            psVar4 = *(short **)(psVar4 + -2)) {
          if (*psVar4 == sVar2) {
            func_0x0c30ea04(iVar5 + 0x10,psVar4);
            func_0x0c070790(psVar4 + -2);
            break;
          }
        }
      }
      func_0x0c30ea04(*piRam200d513c + 0x10,iVar3);
      func_0x0c070790(iVar3 + -4);
    }
    FUN_0c328cb0(*param_3,uVar1,0);
    func_0x0c42659c();
  }
  func_0x0c070790(param_3);
  return;
}


