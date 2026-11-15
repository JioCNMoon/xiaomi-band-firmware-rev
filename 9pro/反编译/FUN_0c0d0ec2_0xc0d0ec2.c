//  @ 0xc0d0ec2  (thumb)

undefined4 FUN_0c0d0ec2(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r10;
  
  do {
    iVar1 = func_0x0c2ff458();
    if (iVar1 < 1) {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar4 = 0x2c63a6c5;
      uVar5 = *puVar2;
LAB_0c0d0ede:
      func_0x0c06b0e8(4,uVar4,uVar5,unaff_r6);
      func_0x0c2fdba4();
      func_0x0c2fdba4();
      func_0x0c0707a4();
      return 0;
    }
    iVar3 = func_0x0c0cf910();
    if (iVar1 != iVar3) {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar5 = *puVar2;
      uVar4 = 0x2c63a6ec;
      goto LAB_0c0d0ede;
    }
    unaff_r6 = unaff_r6 + iVar1;
    if (unaff_r10 <= unaff_r6) {
      func_0x0c2fdba4();
      func_0x0c2fdba4();
      func_0x0c0707a4();
      return 1;
    }
  } while( true );
}


