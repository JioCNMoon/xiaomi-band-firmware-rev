// FUN_0c24ff34 @ 0xc24ff34  (thumb)

void FUN_0c24ff34(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    FUN_0c1c2cf2(uRam200cd184);
    uVar1 = uRam200cd184;
    uVar2 = FUN_0c0645e0(0x2c6a8d0a);
    uRam200ccfb0 = FUN_0c4340b0(uVar1,uVar2,1,0);
    quickapp_proxy_init();
    FUN_0c24f260(uRam200cd184);
  }
  return;
}


