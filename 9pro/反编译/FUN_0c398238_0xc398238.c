// FUN_0c398238 @ 0xc398238  (thumb)

void FUN_0c398238(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar3 = param_2 - param_4 & ~(param_2 - param_4 >> 0x1f);
  uVar4 = (((unaff_r5 - *(int *)(unaff_r6 + 0x98)) - *(int *)(unaff_r6 + 0x9c)) -
          *(int *)(unaff_r6 + 0x88)) - *(int *)(unaff_r6 + 0x8c);
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if (*(char *)(unaff_r6 + 0x24b) == '\x02') {
    if ((int)uVar3 <= (int)uVar4) {
      uVar4 = uVar3;
    }
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    FUN_0c1baf58(param_1,(int)(short)uVar4);
  }
  else {
    if (*(char *)(unaff_r6 + 0x24b) == '\x03') {
      if (*(short *)(unaff_r6 + 0x248) == 0x7fff) {
        if ((int)uVar3 <= (int)uVar4) {
          uVar4 = uVar3;
        }
      }
      else {
        uVar4 = (int)*(short *)(unaff_r6 + 0x248) << 1;
      }
      *(undefined4 *)(unaff_r7 + 4) = param_1;
      FUN_0c1baf58(param_1,(int)(short)uVar4);
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      if ((*(short *)(unaff_r6 + 0x244) != 0x7fff) && (*(short *)(unaff_r6 + 0x246) != 0x7fff)) {
        sVar1 = (short)((uVar4 - ((int)uVar4 >> 0x1f)) * 0x8000 >> 0x10);
        FUN_0c1bafe2(uVar2,1,(int)(short)(*(short *)(unaff_r6 + 0x244) - sVar1),
                     (int)(short)(*(short *)(unaff_r6 + 0x246) - sVar1));
        return;
      }
      goto LAB_0c3982ac;
    }
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    FUN_0c1b913a(param_1,(int)(short)uVar3);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c3982ac:
  remove_app_from_list(uVar2);
  return;
}


