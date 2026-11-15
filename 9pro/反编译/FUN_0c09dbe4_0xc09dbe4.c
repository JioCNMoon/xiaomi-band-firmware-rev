//  @ 0xc09dbe4  (thumb)

void FUN_0c09dbe4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 auStack_4028 [16388];
  
  iVar1 = func_0x0c06f4ac();
  func_0x0c06a0ec(iVar1 + 0x1ac,0x2c6fbaf6,uRam200b8cb8,param_1);
  func_0x0c06a344(1);
  do {
    iVar1 = FUN_0c09c0dc(0xb,auStack_4028,0x4000);
    if (iVar1 < 0) {
      if ((iRam0000001b != 0x1c4f) && (iRam0000001b != 0x79b1)) goto LAB_0c09dc58;
      if (iRam0000006f == -4) {
        iVar1 = 0x2c67df9c;
      }
      else {
        iVar1 = iRam00000073;
        if (iRam00000073 == 0) {
          iVar1 = 0x2c62996e;
        }
      }
      goto LAB_0c09dc54;
    }
    if (iVar1 == 0) {
      iVar1 = func_0x0c06a1e0(extraout_r1);
      if (iVar1 == 0) {
        iVar1 = FUN_0c09cdcc(0xb);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = 0x2c6264c1;
      }
      else {
        iVar1 = 0x2c6264b3;
      }
      goto LAB_0c09dc54;
    }
    iVar2 = func_0x0c06b7aa(auStack_4028,1,iVar1,extraout_r1);
  } while (iVar2 == iVar1);
  iVar1 = 0x2c6264a5;
LAB_0c09dc54:
  do {
    FUN_0c09dbe4(iVar1);
LAB_0c09dc58:
    iVar1 = 0;
  } while( true );
}


