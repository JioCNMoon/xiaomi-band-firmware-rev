// app_mijia_show_loaderr_page @ 0xc10cdc8  (thumb)

void app_mijia_show_loaderr_page(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = 0;
  do {
    uVar4 = uVar2 & 0xff;
    if (*param_3 <= uVar4) {
      return;
    }
    iVar1 = uVar2 * 8;
    uVar2 = uVar2 + 1;
  } while (*(int *)(param_1 + -8 + uVar2 * 8) != param_2);
  if ((int)uVar2 < (int)(uint)*param_3) {
    do {
      puVar3 = (undefined4 *)(param_1 + (uVar4 + 1) * 8);
      puVar3[-1] = puVar3[1];
      puVar3[-2] = *puVar3;
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 + 1 < (uint)*param_3);
  }
  else {
    *(undefined4 *)(param_1 + iVar1) = 0;
  }
  *param_3 = *param_3 - 1;
  return;
}


