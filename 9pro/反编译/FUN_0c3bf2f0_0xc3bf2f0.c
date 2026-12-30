// FUN_0c3bf2f0 @ 0xc3bf2f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3bf2f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0x2a) != '\x01') {
    if (*(code **)(param_1 + 0x6c) == (code *)0x0) {
      pcVar1 = (code *)0x0;
      uVar5 = 0;
      while (uVar5 < (uint)(int)*(short *)(param_1 + 0x80)) {
        pcVar3 = *(code **)(param_1 + 0x4c);
        iVar2 = (*pcVar3)(param_1,(int)(short)uVar5,*(undefined4 *)(param_1 + 0x48),pcVar3,param_4);
        bVar6 = iVar2 != 0xff;
        if (bVar6) {
          iVar2 = param_1 + iVar2 * 2;
        }
        if (bVar6) {
          pcVar3 = (code *)(int)*(short *)(iVar2 + 0xcc);
        }
        uVar5 = uVar5 + 1;
        if (bVar6) {
          pcVar1 = pcVar1 + (int)pcVar3;
        }
      }
      if (*(char *)(param_1 + 0x92) == '\0') {
        iVar2 = FUN_0c1bbd02(param_1);
      }
      else {
        cVar4 = '\0';
        while( true ) {
          if ((int)*(char *)(param_1 + 0xb5) <= (int)cVar4) break;
          pcVar3 = *(code **)(param_1 + 0x4c);
          iVar2 = (*pcVar3)(param_1,(int)cVar4,*(undefined4 *)(param_1 + 0x48));
          bVar6 = iVar2 != 0xff;
          if (bVar6) {
            iVar2 = param_1 + iVar2 * 2;
          }
          if (bVar6) {
            pcVar3 = (code *)(int)*(short *)(iVar2 + 0xcc);
          }
          cVar4 = cVar4 + '\x01';
          if (bVar6) {
            pcVar1 = pcVar1 + (int)pcVar3;
          }
        }
        iVar2 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + *(char *)(param_1 + 0xb5) * 0x14);
        iVar2 = *(short *)(param_1 + 0x2cc) - iVar2;
      }
      pcVar1 = pcVar1 + iVar2;
    }
    else {
      pcVar1 = (code *)(**(code **)(param_1 + 0x6c))(param_1,*(undefined4 *)(param_1 + 0x48));
    }
    FUN_0c3be790(param_1,pcVar1);
  }
  return;
}


