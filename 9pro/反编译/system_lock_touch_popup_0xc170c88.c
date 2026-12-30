// system_lock_touch_popup @ 0xc170c88  (thumb)

undefined8 system_lock_touch_popup(uint param_1,int param_2)

{
  int iVar1;
  int unaff_r7;
  
  if (param_2 != 6) {
    iVar1 = create_timeout_wakelock();
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_r7 + 4);
      if ((iVar1 < 0) || ((int)(*(uint *)(param_1 + 4) & 0x7fffffff) <= iVar1)) {
        param_2 = -0xc;
        param_1 = 0;
      }
      else {
        param_2 = 0;
        if (*(char *)(param_1 + 7) < '\0') {
          param_1 = (uint)*(ushort *)(param_1 + (iVar1 + 8) * 2);
        }
        else {
          param_1 = (uint)*(byte *)(iVar1 + param_1 + 0x10);
        }
      }
      FUN_0c14c0d0();
    }
    else {
      FUN_0c14c0d0();
      param_1 = 0;
      param_2 = 6;
    }
  }
  return CONCAT44(param_2,param_1);
}


