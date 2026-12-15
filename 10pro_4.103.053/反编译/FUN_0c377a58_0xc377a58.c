// FUN_0c377a58 @ 0xc377a58  (thumb)

int FUN_0c377a58(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  puVar1 = (undefined4 *)ps_record_2(1,8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0caa8730(auStack_28,(int)param_1 + param_1[1] + 8,*param_1);
    iVar2 = FUN_0caa9494(auStack_28,0x2cda293c,puVar1);
    if (iVar2 != 0) {
      if (param_2 != 0) {
        FUN_0ca46938(param_2,0x20,0x2cbe8de4,*puVar1);
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = puVar1[1];
      }
      FUN_0caa95fc(0x2cda293c,puVar1);
      FUN_0ca57f88(puVar1);
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc084ac,0x2cda2878,0x28d);
    FUN_0ca57f88(puVar1);
  }
  return 0;
}


