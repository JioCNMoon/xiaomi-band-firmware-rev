// FUN_0c707214 @ 0xc707214  (thumb)

undefined4 FUN_0c707214(int param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  
  sVar1 = func_0x0c596220(*(undefined4 *)(param_1 + 0x34));
  if (sVar1 != -1) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x0c596220(uVar5);
    pcVar3 = (char *)func_0x0c5967a0(uVar5,uVar2);
    if (pcVar3 != (char *)0x0) {
      cVar4 = *pcVar3 + -0x30;
      if (pcVar3[1] != '\0') {
        cVar4 = pcVar3[1] + -0x30 + cVar4 * '\n';
      }
      *(char *)((int)param_2 + 3) = cVar4;
      *param_2 = *(undefined2 *)(param_1 + 0x42);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x44);
      return 1;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  return 0;
}


