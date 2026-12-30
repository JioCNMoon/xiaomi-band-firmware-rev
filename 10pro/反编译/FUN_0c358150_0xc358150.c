// FUN_0c358150 @ 0xc358150  (thumb)

undefined4 FUN_0c358150(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb6f8b0,0x298,0);
  }
  else {
    FUN_0c130d20(6,0x2cb6f8fc,*param_1,param_3);
    if (param_3 == 0xa5f) {
      FUN_0c35c12c();
      sleep_stage_update(uRam2010905c,uRam20109066,uRam20109068,1);
      lVar1 = (longlong)iRam2010906c;
      uVar2 = FUN_0c67ddfc((float)lVar1);
      FUN_0c130d20(6,0x2cb6f920,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      *(float *)(param_4 + 4) = (float)lVar1;
      return 0;
    }
  }
  return 0xffffffe7;
}


