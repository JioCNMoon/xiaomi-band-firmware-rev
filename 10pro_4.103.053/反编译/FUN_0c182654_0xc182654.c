// FUN_0c182654 @ 0xc182654  (thumb)

undefined4 FUN_0c182654(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c181e28(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 != 0xffff) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = FUN_0c181e28(uVar5);
    pcVar3 = (char *)FUN_0c181e38(uVar5,uVar2);
    if (pcVar3[1] == '\0') {
      cVar4 = *pcVar3 + -0x30;
    }
    else {
      cVar4 = pcVar3[1] + -0x30 + (*pcVar3 + -0x30) * '\n';
    }
    *(char *)((int)param_2 + 3) = cVar4;
    *param_2 = *(undefined2 *)(param_1 + 0x3c);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x3e);
    return 1;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return 0;
}


