// healthPressureIndex @ 0xc3b6c90  (thumb)

undefined4
healthPressureIndex(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = func_0x0c06e7a6(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c434888(param_1);
    pcVar2 = (char *)func_0x0c071170(iVar1 + 1);
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    func_0x0c0669b4(pcVar2,param_1);
    puVar3 = (undefined1 *)func_0x0c066682(pcVar2,0x2f);
    if (puVar3 == (undefined1 *)0x0) {
LAB_0c3b6cc4:
      func_0x0c070790(pcVar2);
      return 0;
    }
    *puVar3 = 0;
    iVar1 = func_0x0c06e7a6(pcVar2,0);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434888(pcVar2);
      pcVar5 = pcVar2;
      while (pcVar5 = pcVar5 + 1, (uint)((int)pcVar5 - (int)pcVar2) < iVar1 + 1U) {
        if ((*pcVar5 == '/') || (*pcVar5 == '\0')) {
          *pcVar5 = '\0';
          iVar4 = func_0x0c06e7a6(pcVar2,0);
          if ((iVar4 != 0) && (iVar4 = func_0x0c2fe248(pcVar2,0x1ed), iVar4 == -1))
          goto LAB_0c3b6cc4;
          *pcVar5 = '/';
        }
      }
    }
    func_0x0c070790(pcVar2);
  }
  return 1;
}


