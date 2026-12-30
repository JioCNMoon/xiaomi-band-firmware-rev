// FUN_0c52baec @ 0xc52baec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c52baec(byte *param_1)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  char *pcVar3;
  undefined4 in_r12;
  undefined1 auStack_2ac [40];
  undefined4 uStack_284;
  char *pcStack_280;
  undefined2 auStack_1f0 [68];
  undefined2 uStack_168;
  undefined2 uStack_166;
  undefined1 auStack_160 [332];
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2e864);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 == '\x04') {
    if (pcVar3[1] == '\n') {
      func_0x0c4c8980(auStack_1f0,0,0x88);
      func_0x0c4c8980(&uStack_168,0,0x150);
      uStack_168 = *(undefined2 *)pcVar3;
      auStack_1f0[0] = 0xb;
      uStack_166 = 6;
      func_0x0c4c8db0(auStack_160,auStack_1f0,0x88);
      FUN_0c9e5204(&uStack_168,0,0);
      FUN_0c130d20(6,0x2cbca0f8,0x2cbcb09c,0x2cd2e864);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cbca0b8,0x529,0);
  }
  FUN_0c124180(0x2cbca0b8,0x52a);
  uRam00000000 = uVar2;
  uRam00000004 = in_r12;
  *(undefined4 *)(uVar2 + 0x6c) = 0xfffffcb8;
  uStack_284 = 0xfffffcb8;
                    /* WARNING: Read-only address (ram,0x0c52be7c) is written */
                    /* WARNING: Read-only address (ram,0x0c52be80) is written */
  _UNK_0c52be7c = 0;
  _UNK_0c52be80 = 0;
                    /* WARNING: Read-only address (ram,0x0c52be84) is written */
  _UNK_0c52be84 = 0;
  pcStack_280 = pcVar3;
  func_0x0c4c8980(auStack_2ac,0,0x24);
  FUN_0c12a83c(auStack_2ac,0x2cb75ab0,*(undefined4 *)(uVar2 + 8));
  iVar1 = func_0x0c4c85b0(auStack_2ac);
  _UNK_0c52be7c = async_complete_screen_state_change(iVar1 + 1);
                    /* WARNING: Read-only address (ram,0x0c52be7c) is written */
  func_0x0c4c8db0(_UNK_0c52be7c,auStack_2ac,iVar1);
  func_0x0c4c8980(auStack_2ac,0,0x24);
  FUN_0c12a83c(auStack_2ac,0x2cb75ab0,*(undefined4 *)(uVar2 + 0xc));
  iVar1 = func_0x0c4c85b0(auStack_2ac);
  _UNK_0c52be80 = async_complete_screen_state_change(iVar1 + 1);
                    /* WARNING: Read-only address (ram,0x0c52be80) is written */
  func_0x0c4c8db0(_UNK_0c52be80,auStack_2ac,iVar1);
  if (1 < *(uint *)(extraout_r1 + 4)) {
                    /* WARNING: Read-only address (ram,0x0c52be84) is written */
                    /* WARNING: Read-only address (ram,0x0c52be85) is written */
                    /* WARNING: Read-only address (ram,0x0c52be84) is written */
                    /* WARNING: Read-only address (ram,0x0c52be86) is written */
    _UNK_0c52be84 = CONCAT11((char)*(undefined4 *)(extraout_r1 + 8),1);
  }
  return;
}


