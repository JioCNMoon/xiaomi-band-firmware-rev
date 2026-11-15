//  @ 0xc34f61c  (thumb)

int FUN_0c34f61c(int param_1,char *param_2)

{
  char cVar1;
  char *pcStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char cStack_18;
  int iStack_14;
  
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_1c = 0x100;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  cStack_18 = '\0';
  iStack_14 = 0;
  pcStack_38 = param_2;
  pcStack_34 = param_2;
  func_0x0c354820(&pcStack_38);
  cVar1 = cStack_18;
  if (cStack_18 == '\0') {
    if (*pcStack_38 != '\0') goto LAB_0c34f684;
    iStack_14 = (int)pcStack_38 - (int)pcStack_34;
    cStack_18 = '\x01';
    cVar1 = cStack_18;
  }
  do {
    *(int *)(param_1 + 0x34) = iStack_14;
    uStack_24 = uStack_28;
    *(char *)(param_1 + 0x30) = cVar1;
    if (cVar1 != '\0') {
LAB_0c34f6c0:
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0c34d6fa(&uStack_30);
      return param_1;
    }
    if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) == 0x10) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -0x10;
      func_0x0c469c54(param_1);
      goto LAB_0c34f6c0;
    }
    func_0x0c064b8a(0x2c7071bf,0x871);
LAB_0c34f684:
    func_0x0c355488(&uStack_30,&pcStack_38,param_1);
    cVar1 = cStack_18;
    if (((cStack_18 == '\0') && (func_0x0c354820(&pcStack_38), cVar1 = cStack_18, cStack_18 == '\0')
        ) && (cVar1 = *pcStack_38, *pcStack_38 != '\0')) {
      iStack_14 = (int)pcStack_38 - (int)pcStack_34;
      cStack_18 = '\x02';
      cVar1 = cStack_18;
    }
  } while( true );
}


