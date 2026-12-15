// FUN_0c377850 @ 0xc377850  (thumb)

int FUN_0c377850(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  
  puVar2 = (undefined4 *)ps_record_2(1,8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0caa8730(auStack_28,(int)param_1 + param_1[1] + 8,*param_1);
    iVar3 = FUN_0caa9494(auStack_28,0x2cda299c,puVar2);
    if (iVar3 != 0) {
      uVar4 = FUN_0ca4e878(*puVar2);
      uVar1 = *(undefined1 *)(puVar2 + 1);
      *param_2 = uVar4;
      *param_3 = uVar1;
      FUN_0caa95fc(0x2cda299c,puVar2);
      FUN_0ca57f88(puVar2);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc084ac,0x2cda2898,0x247);
    FUN_0ca57f88(puVar2);
  }
  return 0;
}


