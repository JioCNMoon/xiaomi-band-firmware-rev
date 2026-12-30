// FUN_0c6a6ed4 @ 0xc6a6ed4  (thumb)

int FUN_0c6a6ed4(float param_1,undefined1 *param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float afStack_24 [2];
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 == (float *)0x0)) {
    iVar1 = 1;
  }
  else {
    fVar4 = *(float *)(param_2 + 0x10);
    afStack_24[0] = param_1;
    iVar1 = FUN_0c6a6d6c(0,&UNK_0c766911,*param_2,1,*(undefined4 *)(param_2 + 0xc),afStack_24,
                         param_2);
    if (iVar1 == 0) {
      fVar4 = fVar4 * param_1;
      uVar3 = 0;
      do {
        uVar2 = uVar3 & 0xff;
        uVar3 = uVar3 + 1;
        fVar4 = fVar4 + *(float *)(*(int *)(param_2 + 8) + ((byte)param_2[1] - uVar2) * 4) *
                        *(float *)(*(int *)(param_2 + 0xc) + uVar2 * 4);
      } while ((uVar3 & 0xff) <= (uint)(byte)param_2[1]);
      *param_3 = fVar4;
    }
  }
  return iVar1;
}


