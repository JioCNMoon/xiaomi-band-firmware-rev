//  @ 0xc245644  (thumb)

void FUN_0c245644(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x12) && (iRam200cc190 != 0)) {
    if ((*(uint *)(iRam200cbf0c + 0x1c) & 1) == 0) {
      uVar1 = 1;
    }
    else if (*(int *)(iRam200cbf10 + 0x1c) << 0x1f < 0) {
      if (*(int *)(iRam200cbf14 + 0x1c) << 0x1f < 0) {
        if (*(int *)(iRam200cbf18 + 0x1c) << 0x1f < 0) {
          if (*(int *)(iRam200cbf1c + 0x1c) << 0x1f < 0) {
            if ((*(uint *)(iRam200cbf20 + 0x1c) & 1) == 0) {
              uVar1 = 6;
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 5;
          }
        }
        else {
          uVar1 = 4;
        }
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 2;
    }
    func_0x0c1c2cf2();
    func_0x0c3be6bc(iRam200cc190,1);
    iRam200cbf0c = func_0x0c3be6a0(iRam200cc190);
    iRam200cbf10 = func_0x0c3be6a0(iRam200cc190);
    iRam200cbf14 = func_0x0c3be6a0(iRam200cc190);
    iRam200cbf18 = func_0x0c3be6a0(iRam200cc190);
    iRam200cbf1c = func_0x0c3be6a0(iRam200cc190);
    iRam200cbf20 = func_0x0c3be6a0(iRam200cc190);
    FUN_0c245458();
    func_0x0c4341b0();
    FUN_0c24252c();
    switch(uVar1) {
    case 2:
      FUN_0c23f548();
      break;
    case 3:
      FUN_0c23f0bc();
      break;
    case 4:
      FUN_0c23f2f8();
      break;
    case 5:
      func_0x0c23f690();
      break;
    case 6:
      FUN_0c240214();
    }
  }
  return;
}


