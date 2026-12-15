// FUN_0c96c3ec @ 0xc96c3ec  (thumb)

void FUN_0c96c3ec(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  bVar3 = *(byte *)(*(int *)param_1[0x1c] + 9);
  if (bVar3 != 0) {
    iVar1 = 0;
    bVar5 = 0;
    do {
      iVar2 = param_1[0x18] + iVar1;
      bVar4 = *(byte *)(iVar2 + 0xae) & 1;
      if (*(byte *)(iVar2 + 0xae) != 0xfe) {
        if ((*(byte *)(iVar2 + 0xaf) & 1) != bVar4) {
          *(byte *)(iVar2 + 0xaf) = bVar4 | 2 | *(byte *)(iVar2 + 0xaf) & 0xfc;
          *(byte *)((int)param_1 + 0x9f) = *(byte *)((int)param_1 + 0x9f) & 0xed | 2;
          if ((int)((uint)*(byte *)(iVar2 + 0xaf) << 0x1f) < 0) {
            bVar3 = *(byte *)(iVar2 + 0xaf) | 0x10;
            if (*(char *)(*(int *)(iVar2 + 0x28) + 0x32) == '\0') goto LAB_0c96c462;
          }
          else {
LAB_0c96c462:
            bVar3 = *(byte *)(iVar2 + 0xaf) & 0xef;
          }
          *(byte *)(iVar2 + 0xaf) = bVar3;
        }
        *(undefined1 *)(iVar2 + 0xae) = 0xfe;
        bVar3 = *(byte *)(*(int *)param_1[0x1c] + 9);
      }
      bVar5 = bVar5 + 1;
      iVar1 = iVar1 + 0xe0;
    } while (bVar5 < bVar3);
  }
  FUN_0c96b878(param_1);
  if (*(char *)((int)param_1 + 0x9d) == '\0') {
    return;
  }
  *(byte *)((int)param_1 + 0x9f) = *(byte *)((int)param_1 + 0x9f) & 0xf7;
  FUN_0ca6c144(0,param_1 + 0x12,&UNK_0c96cac5,param_1,(uint)(param_1[0x1e] << 2) / 100,0);
  return;
}


