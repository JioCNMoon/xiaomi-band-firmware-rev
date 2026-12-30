// FUN_0c4ba4ec @ 0xc4ba4ec  (thumb)

void FUN_0c4ba4ec(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (uVar3 == bRam200d47b9) {
      uVar2 = 0x200d47b8;
LAB_0c4ba548:
      iVar1 = func_0x0c4c8980(uVar2,0,0x40);
      *(char *)(iVar1 + 1) = (char)uVar3;
      *(undefined2 *)(iVar1 + 8) = 0x7f;
    }
    else {
      if (uVar3 == bRam200d47f9) {
        uVar2 = 0x200d47f8;
        goto LAB_0c4ba548;
      }
      if (uVar3 == bRam200d4839) {
        uVar2 = 0x200d4838;
        goto LAB_0c4ba548;
      }
      if (uVar3 == bRam200d4879) {
        uVar2 = 0x200d4878;
        goto LAB_0c4ba548;
      }
      if (uVar3 == bRam200d48b9) {
        uVar2 = 0x200d48b8;
        goto LAB_0c4ba548;
      }
      FUN_0c130d20(4,0x2cbb0d5c,0x2cb7aa24,0x2cd269e0,uVar3);
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 5) {
      return;
    }
  } while( true );
}


