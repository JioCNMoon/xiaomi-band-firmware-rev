// set_group @ 0xc3c3b8c  (thumb)

void set_group(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined8 uVar4;
  
  if (unaff_r6 == 0) {
    func_0x0c1baf58(param_1,0x27d1);
    func_0x0c1c2f4a(param_1);
    uVar3 = func_0x0c1deba0(param_1);
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
  }
  func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x6c),param_2);
  func_0x0c1bc880(param_1);
  func_0x0c1baf58(param_1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)
                                      ),
                  (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  uVar4 = func_0x0c486004((int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)
                                      ));
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,0x3feccccc);
  sVar1 = func_0x0c486638();
  uVar4 = func_0x0c486004((int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)
                                      ));
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,0x3feccccc);
  sVar2 = func_0x0c486638();
  get_obj_act(param_1,(int)sVar2,(int)sVar1);
  return;
}


