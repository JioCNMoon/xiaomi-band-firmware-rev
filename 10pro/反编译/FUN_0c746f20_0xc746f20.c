// FUN_0c746f20 @ 0xc746f20  (thumb)

void FUN_0c746f20(undefined4 param_1,int param_2,short *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)*puRam2013c038;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0c746f4e:
      status_init(param_3);
      return;
    }
    if (*(short *)(puVar1 + 7) == *param_3) {
      *puVar1 = 0;
      if (param_2 == 1) {
        FUN_0c746e84(puVar1,10,param_3,0,param_4);
        status_init(param_3);
        return;
      }
      FUN_0c746bec();
      goto LAB_0c746f4e;
    }
    puVar1 = (undefined4 *)puVar1[-2];
  } while( true );
}


