// FUN_0c10a70c @ 0xc10a70c  (thumb)

undefined4 FUN_0c10a70c(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcStack_20;
  int iStack_1c;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  uVar6 = puVar4[1];
  uVar5 = puVar4[2];
  uVar2 = puVar4[3];
  *param_2 = *puVar4;
  param_2[1] = uVar6;
  param_2[2] = uVar5;
  param_2[3] = uVar2;
  param_2[4] = puVar4[4];
  if ((param_3 == (char *)0x0) || (cVar1 = *param_3, cVar1 == '\0')) {
    return 0;
  }
  do {
    if (cVar1 == '/') {
      pcVar3 = param_3 + 1;
    }
    else {
      pcVar3 = (char *)FUN_0c130bb0(param_3,0x2f);
      if (pcVar3 == (char *)0x0) {
        iStack_1c = func_0x0c4c85b0(param_3);
      }
      else {
        iStack_1c = (int)pcVar3 - (int)param_3;
      }
      if (iStack_1c == 0) {
        return 0;
      }
      if (0x5f < iStack_1c) {
        iStack_1c = 0x60;
      }
      pcStack_20 = param_3;
      puVar4 = (undefined4 *)
               FUN_0c12c068(&pcStack_20,param_2[3],*(undefined2 *)(param_2 + 4),4,&UNK_0c1ca23d);
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffffe;
      }
      puVar4 = (undefined4 *)*puVar4;
      uVar6 = *puVar4;
      uVar2 = puVar4[2];
      uVar5 = puVar4[3];
      param_2[1] = puVar4[1];
      *param_2 = uVar6;
      param_2[2] = uVar2;
      param_2[3] = uVar5;
      param_2[4] = puVar4[4];
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      if ((param_2[1] & 7) != 1) {
        return 0xffffffec;
      }
    }
    cVar1 = *pcVar3;
    param_3 = pcVar3;
  } while( true );
}


