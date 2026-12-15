// FUN_0c912680 @ 0xc912680  (thumb)

int FUN_0c912680(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [132];
  
  FUN_0ca4584c(0x200eb840);
  if ((param_3 == 16000) && (param_2 == 1)) {
    FUN_0ca4ef40(3,0,0x2ccda34c);
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    func_0x0c596e18(auStack_9c,0,0x84);
    uStack_b0 = 0;
    iVar1 = FUN_0cbb6234(&uStack_bc,&uStack_b8,&uStack_b4,1,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccda3a8,uStack_bc,uStack_b8,uStack_b4);
      if (iRam2011aa3c != 0) {
        FUN_0ca57f88();
      }
      iVar1 = FUN_0ca57fd4(uStack_b8);
      iRam2011aa3c = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccda3dc);
      }
      else {
        if (iRam2011aa38 != 0) {
          FUN_0ca57f88();
        }
        iRam2011aa38 = FUN_0ca57fd4(uStack_b4);
        if (iRam2011aa38 == 0) {
          FUN_0ca4ef40(3,0,0x2ccda3f8);
          FUN_0ca57f88(iRam2011aa3c);
          iRam2011aa3c = 0;
        }
        else {
          func_0x0c596e18(iVar1,0,uStack_b8);
          func_0x0c596e18(iRam2011aa38,0,uStack_b4);
          iVar1 = FUN_0cbb61d0(auStack_9c,1,0);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2ccda42c,auStack_9c);
            uStack_b0 = 0x100003e80;
            iVar1 = FUN_0cbb6312(iRam2011aa3c,&uStack_b0,1,0);
            if (iVar1 == 0) {
              iStack_a4 = iVar1;
              iStack_a0 = iVar1;
              iVar1 = FUN_0cbb638a(iRam2011aa3c,&iStack_a4,1,0);
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2ccda488,iStack_a4,iStack_a0);
                iVar1 = FUN_0cbb6280(iRam2011aa3c,1,0);
                if (iVar1 == 0) goto LAB_0c9127ae;
                FUN_0ca4ef40(3,0,0x2ccda4a4);
              }
              else {
                FUN_0ca4ef40(3,0,0x2ccda45c);
              }
            }
            else {
              FUN_0ca4ef40(3,0,0x2ccda444);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccda414);
          }
          FUN_0ca57f88(iRam2011aa3c);
          iRam2011aa3c = 0;
          FUN_0ca57f88(iRam2011aa38);
          iRam2011aa38 = 0;
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccda380);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccda364);
  }
  iVar1 = -1;
LAB_0c9127ae:
  FUN_0ca458a8(0x200eb840);
  return iVar1;
}


