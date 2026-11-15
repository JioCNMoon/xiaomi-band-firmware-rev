//  @ 0xc31ca9c  (thumb)

void FUN_0c31ca9c(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  cVar1 = *(char *)((int)param_3 + 0x17);
  if (cVar1 == '\0') {
    iVar2 = func_0x0c318000((int)param_3 + 0xe,param_2 == 0x66);
    *(int *)(iVar2 + 8) = *param_3;
  }
  else {
    for (iVar2 = *(int *)(*piRam200d4e88 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (*param_3 == *(int *)(iVar2 + 8)) {
        if (cVar1 == '\x02') {
          *(short *)(iVar2 + 0x26) = (short)param_3[1];
          if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1e) < 0) {
            *(byte *)(iVar2 + 0x2b) = *(byte *)(iVar2 + 0x2b) | 2;
          }
        }
        else if (cVar1 == '\x03') {
          *(byte *)(iVar2 + 0x2b) = *(byte *)(iVar2 + 0x2b) | 4;
          func_0x0c319798(iVar2,0);
          func_0x0c316e68(iVar2,&UNK_0c399a05,0);
        }
        else if (cVar1 == '\x01') {
          uVar3 = (uint)*(byte *)(param_3 + 6);
          if (uVar3 != 0) {
            uVar3 = uVar3 | 0x200;
          }
          FUN_0c31ca50(iVar2,uVar3);
        }
        break;
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


