// FUN_0c9bc67c @ 0xc9bc67c  (thumb)

undefined4 FUN_0c9bc67c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = iRam2013fe6c;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc440);
  }
  else {
    iVar4 = iRam2013fe6c + 0x70;
    iVar5 = *(int *)(iRam2013fe6c + 0x74);
    for (iVar3 = iVar5; iVar4 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      iVar2 = func_0x0ca00a48(iVar3 + 8,param_1);
      if (iVar2 == 0) {
        cVar1 = *(char *)(iVar3 + 0x88);
        if (cVar1 == '\x03') {
          return 0xffffffff;
        }
        do {
          iVar3 = func_0x0ca00a48(iVar5 + 8,param_1);
          if (iVar3 == 0) {
            if (*(char *)(iVar5 + 0x90) == '\0') {
              *(undefined1 *)(iVar5 + 0x90) = 1;
              if (cVar1 == '\x02') {
                *(undefined1 *)(*(int *)(iVar6 + 0x4c) + 0x90) = 0;
                *(int *)(iVar6 + 0x4c) = iVar5;
              }
              else {
                *(undefined1 *)(*(int *)(iVar6 + 0x48) + 0x90) = 0;
                *(int *)(iVar6 + 0x48) = iVar5;
                FUN_0c130d20(6,0x2ccb0030,0x2cb8991c,0x2cdbc440,iVar5 + 8);
                FUN_0c9bc548(iVar5,0,1);
                iVar6 = iRam2013fe6c;
              }
              FUN_0c9be59c(uRam2013fe68,iVar6,iVar4);
              return 0;
            }
            return 0;
          }
          iVar5 = *(int *)(iVar5 + 4);
        } while (iVar5 != iVar4);
        FUN_0c130d20(3,0x2ccb0050,0x2cb8991c,0x2cdbc440);
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}


