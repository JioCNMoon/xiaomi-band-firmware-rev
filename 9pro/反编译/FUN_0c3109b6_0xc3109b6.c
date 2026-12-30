// FUN_0c3109b6 @ 0xc3109b6  (thumb)

void FUN_0c3109b6(int param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  
  if ((*param_2 == '\0') && (-1 < *(int *)(param_1 + 0x8c) << 6)) {
    for (pcVar4 = *(char **)(param_1 + 0x140); pcVar4 != (char *)0x0;
        pcVar4 = *(char **)(pcVar4 + -8)) {
      cVar1 = param_2[1];
      if (cVar1 == *pcVar4) {
        puVar2 = (undefined1 *)FUN_0c071170(2);
        *puVar2 = 7;
        puVar2[1] = cVar1;
        FUN_0c30fba8(0,0,puVar2,2,0x7c);
        if ((pcVar4[1] & 1U) == 0) {
          uVar3 = 1;
          pcVar4 = pcVar4 + 2;
        }
        else {
          uVar3 = (uint)*(byte *)(param_1 + 0x6a);
          if ((int)(uVar3 << 0x1f) < 0) {
            uVar3 = (uint)*(byte *)(param_1 + 0x7a);
            pcVar4 = (char *)(param_1 + 0x74);
          }
          else {
            pcVar4 = (char *)(param_1 + 100);
          }
        }
        FUN_0c310952(param_1,*(undefined2 *)(param_2 + 2),pcVar4,uVar3);
        return;
      }
    }
  }
  return;
}


