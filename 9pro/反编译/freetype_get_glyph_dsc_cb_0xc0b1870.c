// freetype_get_glyph_dsc_cb @ 0xc0b1870  (thumb)

int freetype_get_glyph_dsc_cb(char *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [48];
  
  iVar2 = FUN_0c0a3702(param_1 + 0x140);
  if (iVar2 == 0) {
    if (param_3 < 0x401) {
      func_0x0c4349c0(auStack_50,0,0x30);
      if (((*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x1c)) && (*(int *)(param_1 + 0x14) == 0)
          ) || (iVar2 = indev_pointer_proc(param_1,0,0), iVar2 == 0)) {
        for (; param_3 != 0; param_3 = param_3 - uVar5) {
          pcVar4 = param_1 + 0x10;
          do {
            pcVar4 = pcVar4 + -1;
            cVar1 = *pcVar4;
            *pcVar4 = cVar1 + '\x01';
            if ((char)(cVar1 + '\x01') != '\0') break;
          } while (param_1 != pcVar4);
          iVar2 = FUN_0c0b1498(param_1 + 0x20,param_1,auStack_60);
          if (iVar2 != 0) goto LAB_0c0b18c4;
          uVar5 = param_3;
          if (0xf < param_3) {
            uVar5 = 0x10;
          }
          func_0x0c4349f0(param_2,auStack_60,uVar5);
          param_2 = param_2 + uVar5;
        }
        iVar2 = lv_disp_enable_invalidation(param_1,auStack_50);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
LAB_0c0b18c4:
        FUN_0c0a64b0(auStack_50,0x30);
        FUN_0c0a64b0(auStack_60,0x10);
      }
    }
    else {
      iVar2 = -0x36;
    }
    iVar3 = algo_rhr(param_1 + 0x140);
    if (iVar3 != 0) {
      iVar2 = -0x1e;
    }
  }
  return iVar2;
}


