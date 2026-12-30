// FUN_0c3214b4 @ 0xc3214b4  (thumb)

void FUN_0c3214b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*piRam200d4eac + 0x20);
  do {
    if (puVar1 == (uint *)0x0) {
LAB_0c3214fa:
      FUN_0c070790(param_4);
      return;
    }
    if ((*puVar1 & 0xff00) == 0xb00) {
      if ((uint)(param_3 << 8) >> 0x18 == 2) {
        FUN_0c46a2d0(1);
        FUN_0c321474(puVar1);
      }
      else if (*(short *)(param_4 + 2) == 2) {
        *(undefined2 *)(puVar1[4] + 10) = *(undefined2 *)(param_4 + 7);
      }
      goto LAB_0c3214fa;
    }
    puVar1 = (uint *)puVar1[-2];
  } while( true );
}


