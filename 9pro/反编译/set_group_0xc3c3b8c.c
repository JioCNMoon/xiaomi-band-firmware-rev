// set_group @ 0xc3c3b8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_group(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined8 uVar4;
  
  if (unaff_r6 == 0) {
    FUN_0c1baf58(param_1,0x27d1);
    FUN_0c1c2f4a(param_1);
    uVar3 = FUN_0c1deba0(param_1);
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
  }
  ingore_call_or_msg(*(undefined4 *)(param_1 + 0x6c),param_2);
  FUN_0c1bc880(param_1);
  FUN_0c1baf58(param_1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
               (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  uVar4 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,_get_gesture_dir);
  sVar1 = FUN_0c486638();
  uVar4 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)));
  FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,_get_gesture_dir);
  sVar2 = FUN_0c486638();
  get_obj_act(param_1,(int)sVar2,(int)sVar1);
  return;
}


