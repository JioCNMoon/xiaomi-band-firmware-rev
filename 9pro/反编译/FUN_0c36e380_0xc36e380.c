// FUN_0c36e380 @ 0xc36e380  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36e380(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *piVar3;
  
  do {
    piVar3 = *(int **)(*(int *)(unaff_r4 + 4) + 0x100);
    if (piVar3 == (int *)0x0) {
      FUN_0c35e5e0(3,0x2c6aaf8d);
      uVar2 = 0x7f;
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0x28))(piVar3);
      if (iVar1 != 0) {
        uVar2 = media_session_async_send();
        FUN_0c36dac0(iVar1,uVar2);
        return;
      }
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73ede7,0x82);
      uVar2 = 0x82;
    }
    unaff_r4 = 0;
    FUN_0c064b8a(0x2c73ebce,uVar2,0);
  } while( true );
}


