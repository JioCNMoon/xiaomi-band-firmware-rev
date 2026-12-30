// FUN_0c6cebbc @ 0xc6cebbc  (thumb)

void FUN_0c6cebbc(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  int unaff_r4;
  float fVar3;
  
  func_0x0c4c8980(&stack0x00000008,0,0x90);
  FUN_0c6cdca8(*(undefined4 *)(unaff_r4 + 12000),*(undefined4 *)(unaff_r4 + 0x2edc),unaff_r4 + 0x96c
               ,unaff_r4 + 0x2c04,param_3,param_2);
  FUN_0c6cdca8(*(undefined4 *)(unaff_r4 + 0x2ef8),*(undefined4 *)(unaff_r4 + 0x2ef4),
               unaff_r4 + 0x2154,unaff_r4 + 0x2db4,param_4,&stack0x00000008);
  pfVar2 = (float *)&stack0x00000008;
  pfVar1 = param_2;
  do {
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar1 = *pfVar1 + fVar3;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != (float *)&stack0x00000098);
  FUN_0c6ce104(param_2,0x24);
  return;
}


