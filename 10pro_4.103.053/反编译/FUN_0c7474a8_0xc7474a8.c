// FUN_0c7474a8 @ 0xc7474a8  (thumb)

void FUN_0c7474a8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_68 [68];
  
  func_0x0c596e18(auStack_68,0,0x40);
  if (puRam2010d050 == (undefined4 *)0x0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (puRam2010d050[1] != 0) {
      iVar2 = 0;
      func_0x0c595d88(puRam2010d050[3],0x20,0);
      puVar4 = (undefined4 *)puRam2010d050[1];
      uVar1 = FUN_0c89e6e4(puRam2010d050[3],uRam2010d038,1,0,0);
      *puVar4 = uVar1;
      puVar4 = puRam2010d050;
      uVar1 = FUN_0c88e4f4();
      *puVar4 = uVar1;
LAB_0c747504:
      do {
        iVar3 = iVar2 + 2;
        iVar5 = puRam2010d050[1];
        uVar1 = FUN_0c5f6ed4(puRam2010d050[3]);
        puVar4 = puRam2010d050;
        *(undefined4 *)(iVar5 + iVar3 * 4) = uVar1;
        if (*(int *)(puVar4[1] + iVar3 * 4) == 0) {
          uVar1 = 0x2cc874d4;
          goto LAB_0c7475ee;
        }
        switch(iVar2) {
        case 1:
          FUN_0ca46938(auStack_68,0x40,uRam2010d040,5);
          break;
        case 2:
          FUN_0ca46938(auStack_68,0x40,uRam2010d044,10);
          break;
        case 3:
          FUN_0ca46938(auStack_68,0x40,uRam2010d048,0xf);
          break;
        case 4:
          FUN_0ca46938(auStack_68,0x40,uRam2010d04c,0x14);
          break;
        default:
          FUN_0c5f6f20(*(undefined4 *)(puVar4[1] + 8),0,uRam2010d03c,0,0,0,5);
          FUN_0c5f7ad4(*(undefined4 *)(puRam2010d050[1] + 8),3);
          uVar1 = FUN_0c5f7a38(*(undefined4 *)(puRam2010d050[1] + 8));
          FUN_0c88e544(*puRam2010d050,uVar1);
          func_0x0c595e50(uVar1,0xc74738d,7,0);
          func_0x0c5964b8(uVar1,4);
          func_0x0c596ac8(((undefined4 *)puRam2010d050[1])[2],*(undefined4 *)puRam2010d050[1],0xe,0,
                          0x14);
          iVar2 = 1;
          goto LAB_0c747504;
        }
        FUN_0c5f6f20(*(undefined4 *)(puRam2010d050[1] + iVar3 * 4),0,auStack_68,0,0,0,5);
        FUN_0c5f7ad4(*(undefined4 *)(puRam2010d050[1] + iVar3 * 4),3);
        uVar1 = FUN_0c5f7a38(*(undefined4 *)(puRam2010d050[1] + iVar3 * 4));
        FUN_0c88e544(*puRam2010d050,uVar1);
        func_0x0c595e50(uVar1,0xc74738d,7,iVar2);
        func_0x0c5964b8(uVar1,4);
        iVar2 = iVar2 + 1;
        func_0x0c596ac8(*(undefined4 *)(puRam2010d050[1] + iVar3 * 4),
                        *(undefined4 *)(puRam2010d050[1] + iVar2 * 4),0xe,0,8);
        if (iVar2 == 5) {
          return;
        }
      } while( true );
    }
    uVar1 = 0x2cc8705c;
  }
LAB_0c7475ee:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9c58,0x2cc874b8,uVar1);
  return;
}


