// FUN_0c3c3004 @ 0xc3c3004  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c3004(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 in_r3;
  code *pcVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  cVar1 = *(char *)(unaff_r5 + 10);
  *(undefined1 *)(unaff_r7 + 0xd) = in_r3;
  uVar2 = _FUN_0c3c36dc;
  if (cVar1 == '\x03') {
    if (*(char *)(unaff_r5 + 0xb) != '\0') {
      return;
    }
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 == '\x02') {
        if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
          return;
        }
        if (unaff_r4[0xd] != 0) {
          hh_mode_state();
          unaff_r4[0xd] = 0;
        }
        if (unaff_r4[0xe] != 0) {
          hh_mode_state();
          unaff_r4[0xe] = 0;
        }
        *(undefined1 *)((int)unaff_r4 + 0x45) = 0;
        demostrate();
        demostrate();
        FUN_0c360e74();
        FUN_0c360e74();
        FUN_0c360e74();
        FUN_0c360e74();
        demostrate();
        if (unaff_r4[9] != 0) {
          FUN_0c6a07b4();
          unaff_r4[9] = 0;
        }
        if (*(code **)(*unaff_r4 + 0xc) == (code *)&UNK_0c4828e9) {
          if (unaff_r4[8] != 0) {
            demostrate();
            FUN_0c360e74();
            talkback();
            FUN_0c229650(unaff_r4[10]);
            FUN_0c6a0e8c(unaff_r4[8]);
            unaff_r4[8] = 0;
            *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
            FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
          }
        }
        else {
          (**(code **)(*unaff_r4 + 0xc))();
        }
        FUN_0c130d20(6,0x2cb7b9f0,0x2cb7b804);
        LE_Set_Resolvable_Private_Address_Timeout();
        if (*(char *)(unaff_r8 + 0x27) != '\x01') {
          return;
        }
        if (*(int *)(unaff_r5 + 0x1c) != 0) {
          pcVar5 = *(code **)(*unaff_r4 + 0xc);
          if (pcVar5 == (code *)&UNK_0c4828e9) {
            if (unaff_r4[8] != 0) {
              demostrate();
              FUN_0c360e74();
              talkback();
              FUN_0c229650(unaff_r4[10]);
              FUN_0c6a0e8c(unaff_r4[8]);
              unaff_r4[8] = 0;
              *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
              FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
            }
          }
          else {
            (*pcVar5)();
          }
          if (unaff_r4[0xc] != 0) {
            hh_mode_state();
            unaff_r4[0xc] = 0;
          }
          iVar4 = FUN_0c360f10();
          unaff_r4[0xc] = iVar4;
          FUN_0c130d20(6,0x2cb7ba20,0x2cb7b804);
          return;
        }
        (**(code **)(*unaff_r4 + 8))();
        return;
      }
      if (cVar1 == '\x05') {
        if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
          return;
        }
        FUN_0c130d20(6,0x2cb7ba30,0x2cb7b804);
        LE_Set_Resolvable_Private_Address_Timeout();
        if (unaff_r4[0xd] != 0) {
          hh_mode_state();
          unaff_r4[0xd] = 0;
        }
        if (unaff_r4[0xe] != 0) {
          hh_mode_state();
          unaff_r4[0xe] = 0;
        }
        if (unaff_r4[9] == 0) {
          return;
        }
        FUN_0c6a07b4();
        unaff_r4[9] = 0;
        return;
      }
      if (cVar1 == '\x06') {
        if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
          return;
        }
        FUN_0c130d20(6,0x2cb7ba60,0x2cb7b804);
        LE_Set_Resolvable_Private_Address_Timeout();
        if (unaff_r4[0xd] != 0) {
          hh_mode_state();
          unaff_r4[0xd] = 0;
        }
        func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
        iVar4 = FUN_0c360f10();
        unaff_r4[0xd] = iVar4;
        if (unaff_r4[9] != 0) {
          FUN_0c6a07b4(unaff_r4[9]);
        }
        uVar3 = dailycnt();
        *(undefined1 *)(unaff_r7 + 0xe) = uVar3;
        iVar4 = FUN_0c6a06b0(unaff_r7 + 0xc);
        unaff_r4[9] = iVar4;
        *(undefined1 *)((int)unaff_r4 + 0x46) = 0;
        return;
      }
      if (cVar1 != '\x1f') {
        return;
      }
      if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
        return;
      }
      *(char *)(unaff_r4 + 0x21) = (char)unaff_r4[0x21] + '\x01';
      FUN_0c130d20(6,uVar2,0x2cb7b804);
      if (unaff_r4[0xd] != 0) {
        hh_mode_state();
        unaff_r4[0xd] = 0;
      }
      if (2 < *(byte *)(unaff_r4 + 0x21)) {
        return;
      }
      if (unaff_r4[0xe] != 0) {
        hh_mode_state();
        unaff_r4[0xe] = 0;
      }
      iVar4 = FUN_0c360f10();
      unaff_r4[0xe] = iVar4;
      return;
    }
    if (*(char *)(unaff_r5 + 0xb) != '\x01') {
      return;
    }
  }
  if (unaff_r4[0xd] != 0) {
    hh_mode_state();
    unaff_r4[0xd] = 0;
  }
  iVar4 = FUN_0c360f10();
  unaff_r4[0xd] = iVar4;
  func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
  *(undefined2 *)((int)unaff_r4 + 0x45) = 1;
  *(undefined1 *)(unaff_r4 + 0x21) = 0;
  uVar3 = dailycnt();
  iVar4 = unaff_r4[9];
  *(undefined1 *)(unaff_r7 + 0xe) = uVar3;
  if (iVar4 != 0) {
    FUN_0c6a07b4(iVar4);
  }
  iVar4 = FUN_0c6a06b0(unaff_r7 + 0xc);
  unaff_r4[9] = iVar4;
  FUN_0c130d20(6,0x2cb7b9a4,0x2cb7b804);
  (**(code **)(*unaff_r4 + 8))();
  store_demo();
  store_demo();
  store_demo();
  func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
  unaff_r4[0x20] = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  unaff_r4[0x1f] = 0;
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


