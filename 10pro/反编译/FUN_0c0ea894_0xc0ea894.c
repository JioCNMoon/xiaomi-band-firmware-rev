// FUN_0c0ea894 @ 0xc0ea894  (thumb)

void FUN_0c0ea894(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  int aiStack_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  lv_cache_entry_dec_ref(param_1 + 0xe8);
  if (param_4 == 0) {
LAB_0c0ea8be:
    FUN_0c1265c8(param_1 + 0x208,param_2,param_3);
    for (iVar3 = *(int *)(param_1 + 0xcc); iVar3 != param_1 + 200; iVar3 = *(int *)(iVar3 + 4)) {
      FUN_0c110b44(iVar3 + 8,1);
    }
    FUN_0c12697c(param_1 + 0xe8);
    FUN_0c12a2e8(param_1 + 0xf8,aiStack_2c);
    while (aiStack_2c[0] < 1) {
      aiStack_2c[0] = aiStack_2c[0] + 1;
      FUN_0c1470d0(param_1 + 0xf8);
    }
    return;
  }
  cVar1 = *param_2;
  iVar3 = *(int *)(param_1 + 0x104);
  pcVar4 = param_2;
  if (cVar1 == '$') goto LAB_0c0ea97c;
  if (iVar3 == 0) goto LAB_0c0ea96a;
LAB_0c0ea92a:
  if ((cVar1 != '\r') && (cVar1 != '\n')) {
    uVar2 = iVar3 + 1;
    if (uVar2 < 0x100) goto LAB_0c0ea98e;
    *(undefined1 *)(iVar3 + param_1 + 0x108) = 0;
    FUN_0c130d20(3,0x2cb25194,0x2ccbe984,param_1 + 0x108);
    iVar3 = *(int *)(param_1 + 0x104);
  }
  do {
    *(undefined1 *)(iVar3 + param_1 + 0x108) = 0;
    FUN_0c0ea2c4(param_1,param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x104) = 0;
LAB_0c0ea96a:
    do {
      bVar5 = param_2 + param_3 + -1 == pcVar4;
      pcVar4 = pcVar4 + 1;
      if (bVar5) goto LAB_0c0ea8be;
    } while (*pcVar4 != '$');
LAB_0c0ea97c:
    while( true ) {
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
      if ((*pcVar4 == '\r') || (*pcVar4 == '\n')) break;
      uVar2 = 1;
LAB_0c0ea98e:
      *(uint *)(param_1 + 0x104) = uVar2;
      *(char *)(iVar3 + param_1 + 0x108) = *pcVar4;
      if (param_2 + param_3 + -1 == pcVar4) goto LAB_0c0ea8be;
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      if (cVar1 != '$') {
        iVar3 = *(int *)(param_1 + 0x104);
        goto LAB_0c0ea92a;
      }
    }
  } while( true );
}


