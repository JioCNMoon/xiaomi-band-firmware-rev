// FUN_0c6dbb92 @ 0xc6dbb92  (thumb)

undefined4 FUN_0c6dbb92(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int in_r12;
  int in_lr;
  int in_s11;
  int in_s12;
  float in_s13;
  float fVar8;
  
  for (; param_4 = param_4 + in_r12, unaff_r6 < param_5; unaff_r6 = unaff_r6 + 1) {
    iVar3 = 0;
    puVar6 = (undefined1 *)(in_lr + param_1);
    for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
      iVar4 = 0;
      iVar2 = 0;
      pcVar7 = (char *)(iVar3 + param_4);
      do {
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (iVar4 != 3);
      fVar8 = (float)(longlong)iVar2 / in_s13;
      bVar1 = fVar8 < 0.0 == NAN(fVar8);
      *puVar6 = (char)(int)(fVar8 + (float)((uint)(fVar8 != 0.0 && bVar1) * in_s12 +
                                           (uint)(fVar8 == 0.0 || !bVar1) * in_s11));
      iVar3 = iVar3 + unaff_r7;
      puVar6 = puVar6 + 1;
    }
    param_1 = param_1 + param_2;
  }
  return 0;
}


