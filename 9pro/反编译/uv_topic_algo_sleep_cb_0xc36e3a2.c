// uv_topic_algo_sleep_cb @ 0xc36e3a2  (thumb)

void uv_topic_algo_sleep_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  
  do {
    uVar2 = 0x7f;
    while( true ) {
      func_0x0c064b8a(0x2c73ebce,uVar2,unaff_r4);
      piVar3 = *(int **)(*(int *)(unaff_r4 + 4) + 0x100);
      if (piVar3 == (int *)0x0) break;
      iVar1 = (**(code **)(*piVar3 + 0x28))(piVar3);
      if (iVar1 != 0) {
        uVar2 = func_0x0c427eb8();
        FUN_0c36dac0(iVar1,uVar2);
        return;
      }
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73ede7,0x82);
      uVar2 = 0x82;
      unaff_r4 = 0;
    }
    func_0x0c35e5e0(3,0x2c6aaf8d);
    unaff_r4 = 0;
  } while( true );
}


