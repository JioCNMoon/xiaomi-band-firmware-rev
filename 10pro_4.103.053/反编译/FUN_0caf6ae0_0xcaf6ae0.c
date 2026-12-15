// FUN_0caf6ae0 @ 0xcaf6ae0  (thumb)

undefined4 FUN_0caf6ae0(short *param_1,code *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_dc [12];
  float afStack_d0 [49];
  
  if (param_1 == (short *)0x0) {
    uVar1 = 1;
  }
  else {
    (*param_2)(param_1 + 0x84);
    func_0x0cbbb388(auStack_dc,param_1 + 0x84,0xcc);
    if (*(byte *)(param_1 + 0x84) == 0) {
      uVar1 = 0x15;
    }
    else {
      if (*param_1 == 3) {
        iVar2 = *(byte *)(param_1 + 0x84) - 1;
        fVar4 = afStack_d0[iVar2 * 5];
        if ((fVar4 == 0.3 || fVar4 < 0.3 != NAN(fVar4)) || (-1 < (int)((uint)(fVar4 < 2.0) << 0x1f))
           ) {
          return 0x14;
        }
        fVar3 = afStack_d0[iVar2 * 5 + 1];
        *(float *)(param_1 + 8) = fVar4 * 100.0;
        if ((fVar3 == 0.1 || fVar3 < 0.1 != NAN(fVar3)) || (-1 < (int)((uint)(fVar3 < 3.0) << 0x1f))
           ) {
          param_1[0x112] = 0;
          param_1[0x113] = 0x3f80;
        }
        else {
          *(float *)(param_1 + 0x112) = fVar3;
        }
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


