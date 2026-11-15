//  @ 0xc3be0e4  (thumb)

void FUN_0c3be0e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x94) + *(char *)(param_1 + 0xb5) * 0x14;
  sVar2 = *(short *)(param_1 + 0xb8);
  iVar4 = func_0x0c472324(*(undefined4 *)(iVar6 + 8));
  FUN_0c3bcc20(param_1,iVar6,(int)*(short *)(param_1 + 0xb6),
               (int)(short)(*(short *)(param_1 + 0xc4) + sVar2),param_4);
  iVar5 = func_0x0c472324(*(undefined4 *)(iVar6 + 8));
  if (iVar5 != iVar4) {
    sVar1 = func_0x0c434ef0(param_1);
    sVar2 = func_0x0c472324(*(undefined4 *)(iVar6 + 8));
    if ('\0' < *(char *)(param_1 + 0xb5)) {
      iVar4 = (int)(char)(*(char *)(param_1 + 0xb5) + -1);
      do {
        FUN_0c3bcc20(param_1,*(int *)(param_1 + 0x94) + iVar4 * 0x14,0x100,
                     (int)(short)(sVar2 - sVar1));
        sVar3 = func_0x0c472330(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar4 * 0x14 + 8));
        bVar7 = iVar4 != 0;
        iVar4 = iVar4 + -1;
        sVar2 = (sVar2 - sVar1) - sVar3;
      } while (bVar7);
    }
    sVar2 = func_0x0c472324(*(undefined4 *)(iVar6 + 8));
    if ((int)*(char *)(param_1 + 0xb5) < (int)(*(ushort *)(param_1 + 0x98) - 1)) {
      sVar3 = func_0x0c472330(*(undefined4 *)(iVar6 + 8));
      sVar3 = sVar3 + sVar2;
      iVar4 = (int)*(char *)(param_1 + 0xb5);
      while (iVar4 = iVar4 + 1, iVar4 < (int)(uint)*(ushort *)(param_1 + 0x98)) {
        FUN_0c3bcc20(param_1,*(int *)(param_1 + 0x94) + iVar4 * 0x14,0,(int)(short)(sVar3 + sVar1));
        sVar2 = func_0x0c472330(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar4 * 0x14 + 8));
        sVar3 = sVar2 + sVar3 + sVar1;
      }
    }
  }
  return;
}


