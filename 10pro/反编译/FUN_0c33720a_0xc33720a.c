// FUN_0c33720a @ 0xc33720a  (thumb)

undefined4 FUN_0c33720a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c3358bc();
  if (iVar1 == 0) {
    FUN_0c135d0c(10);
    uVar2 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0x1c002;
    iVar1 = FUN_0c3358bc(uVar2,unaff_r7 + 4);
    if (iVar1 == 0) {
      FUN_0c135d0c(5000);
      uVar2 = *unaff_r4;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined2 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 4) = 0x1c003;
      iVar1 = FUN_0c3358bc(uVar2,unaff_r7 + 4);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0x1c104;
        uVar2 = *unaff_r4;
        *(undefined4 *)(unaff_r7 + 8) = 0;
        *(undefined2 *)(unaff_r7 + 0xc) = 0;
        iVar1 = FUN_0c3358bc(uVar2,unaff_r7 + 4);
        if (iVar1 == 0) {
          uVar2 = *unaff_r4;
          *(undefined2 *)(unaff_r7 + 4) = 0x1df;
          iVar1 = FUN_0c3358bc(uVar2,unaff_r7 + 4,2);
          if (iVar1 == 0) {
            FUN_0c135d0c(100000);
            uVar2 = *unaff_r4;
            *(undefined2 *)(unaff_r7 + 4) = 0x1d0;
            iVar1 = FUN_0c3358bc(uVar2,unaff_r7 + 4,2);
            if (iVar1 == 0) {
              FUN_0c130d20(3,0x2cb648fc);
              return 0;
            }
            FUN_0c130d20(3,0x2cb63d88);
            FUN_0c130d20(3,0x2cb648d4);
          }
          else {
            FUN_0c130d20(3,0x2cb63d88);
            FUN_0c130d20(3,0x2cb648b4);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb63dac);
          FUN_0c130d20(3,0x2cb64880,0x2cd05fa8);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb63dac);
        FUN_0c130d20(3,0x2cb64850,0x2cd05fa8);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb63dac);
      FUN_0c130d20(3,0x2cb6481c,0x2cd05fa8);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb63d88);
    FUN_0c130d20(3,0x2cb647e8);
  }
  return 0xffffffff;
}


