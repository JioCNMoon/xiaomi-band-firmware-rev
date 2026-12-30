// FUN_0c3c3b88 @ 0xc3c3b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c3b88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    FUN_0c1baf58(param_1,0x27d1,0x27d1,param_4,param_4);
    FUN_0c1c2f4a(param_1,0,0);
    uVar3 = FUN_0c1deba0(param_1);
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
  }
  ingore_call_or_msg(*(undefined4 *)(param_1 + 0x6c),param_2);
  FUN_0c1bc880(param_1);
  FUN_0c1baf58(param_1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
               (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)),
               *(short *)(param_1 + 0x14),param_4);
  uVar4 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,_get_gesture_dir);
  sVar1 = FUN_0c486638();
  uVar4 = FUN_0c486004((int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)));
  FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,_get_gesture_dir);
  sVar2 = FUN_0c486638();
  get_obj_act(param_1,(int)sVar2,(int)sVar1);
  return;
}


