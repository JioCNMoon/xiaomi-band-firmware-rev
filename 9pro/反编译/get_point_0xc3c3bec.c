// get_point @ 0xc3c3bec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_point(void)

{
  int unaff_r4;
  undefined8 uVar1;
  
  FUN_0c4860d8();
  FUN_0c486638();
  uVar1 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14))
                      );
  FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0xcccccccd,_get_gesture_dir);
  FUN_0c486638();
  get_obj_act();
  return;
}


