// screen_session_set_keepon @ 0xc37cbc4  (thumb)

void screen_session_set_keepon(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  
  if (*(int *)(param_1 + 0x240) == 0) {
    if (*(char *)(param_1 + 0x244) == '\x01') {
      puVar1 = (undefined4 *)func_0x0c4916d8(0x28);
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0x2c742a10;
      puVar1[8] = 0x5dc;
      puVar1[9] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[4] = &UNK_0c3fe055;
      puVar1[7] = 0;
      puVar1[3] = param_1;
      *(undefined4 **)(param_1 + 0x240) = puVar1;
      func_0x0c3b30b6(puVar1,0);
      uVar3 = 1;
      piVar2 = *(int **)(param_1 + 0x240);
      iVar4 = *(int *)(param_1 + 0x254);
      pcVar5 = *(code **)(*piVar2 + 0x10);
    }
    else {
      if (*(char *)(param_1 + 0x244) != '\x02') {
        return;
      }
      puVar1 = (undefined4 *)func_0x0c4916d8(0x48);
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0x2c742a44;
      *(undefined1 *)(puVar1 + 0x11) = 1;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[4] = &UNK_0c3fe055;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      puVar1[3] = param_1;
      puVar1[9] = 0;
      *(undefined1 *)(puVar1 + 10) = 0;
      *(undefined4 **)(param_1 + 0x240) = puVar1;
      func_0x0c3b30cc(puVar1,0);
      piVar2 = *(int **)(param_1 + 0x240);
      uVar3 = 2;
      pcVar5 = *(code **)(*piVar2 + 0xc);
      if ((int)((uint)*(byte *)(param_1 + 600) << 0x1f) < 0) {
        iVar4 = *(int *)(param_1 + 0x260);
      }
      else {
        iVar4 = param_1 + 0x259;
      }
    }
    (*pcVar5)(piVar2,uVar3,iVar4);
    func_0x0c468ba8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1b8),param_1);
  }
  return;
}


